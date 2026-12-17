"""Stage 2: translate cleaned Ghidra C (out/clean2) into C# method bodies.  Strict: only methods that translate with no leftover
IL2CPP residue are emitted.  usage: g2cs2.py stats | g2cs2.py show <Class> [method]"""
import json, re, os, sys, collections
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CLEAN = os.path.join(ROOT, 'out', 'clean2')
CACHE = os.path.join(ROOT, 'out', 'g2cs2_index.json')

PRIM = {'int32_t': 'int', 'uint32_t': 'uint', 'int64_t': 'long', 'uint64_t': 'ulong', 'int16_t': 'short', 'uint16_t': 'ushort',
        'uint8_t': 'byte', 'int8_t': 'sbyte', 'float': 'float', 'double': 'double', 'bool': 'bool', 'char': 'char', 'int': 'int',
        'uint': 'uint', 'byte': 'byte', 'void': 'void', 'intptr_t': 'IntPtr', 'longlong': 'long', 'ulonglong': 'ulong'}


def mangle(s):
    return re.sub(r'[^0-9A-Za-z_]', '_', s)


def build_index():
    if os.path.exists(CACHE):
        return json.load(open(CACHE, encoding='utf-8'))
    d = json.load(open(os.path.join(ROOT, 'out/il2cpp/script.json'), encoding='utf-8'))
    funcs = {}      # cfunc -> info
    by_addr = {}
    classes = {}    # mangled -> full
    strings = {}
    for e in d['ScriptString']:
        strings[e['Address']] = e['Value']
    for e in d['ScriptMethod']:
        name = e['Name']
        if '$$' not in name:
            continue
        cls, m = name.split('$$', 1)
        sig = e['Signature']
        mm = re.match(r'(.+?)\s+(\S+)\s*\((.*)\);?$', sig)
        if not mm:
            continue
        ret, cfunc, params = mm.group(1).strip(), mm.group(2), mm.group(3)
        ps = [p.strip() for p in params.split(',')] if params.strip() else []
        pnames = [re.search(r'(\w+)$', p).group(1) if re.search(r'(\w+)$', p) else '' for p in ps]
        static = not (pnames and pnames[0] == '__this')
        if ps and 'MethodInfo' in ps[-1]:
            ps = ps[:-1]; pnames = pnames[:-1]
        funcs[cfunc] = {'cls': cls, 'm': m, 'static': static, 'ret': ret, 'n': len(ps) - (0 if static else 1), 'addr': e['Address']}
        by_addr[e['Address']] = cfunc
        classes[mangle(cls)] = cls
    idx = {'funcs': funcs, 'classes': classes, 'strings': {str(k): v for k, v in strings.items()}}
    json.dump(idx, open(CACHE, 'w', encoding='utf-8'))
    return idx


IDX = build_index()
FUNCS = IDX['funcs']
CLASSES = IDX['classes']
STRINGS = {int(k): v for k, v in IDX['strings'].items()}


def cs_type(t):
    """Ghidra declared type -> C# type or None."""
    t = t.strip()
    t = re.sub(r'\bconst\b', '', t).strip()
    ptr = t.endswith('*')
    base = t.rstrip('*').strip()
    if base in PRIM and not ptr:
        return PRIM[base]
    m = re.match(r'^UnityEngine_(Vector2|Vector3|Vector4|Quaternion|Rect|Bounds|Color)_(?:o|Fields)$', base)
    if m and not ptr: return 'UnityEngine.' + m.group(1)
    m = re.match(r'^(\w+?)_o$', base)
    if m and ptr:
        n = m.group(1)
        if n == 'System_String': return 'string'
        if n == 'System_Object' or n == 'Il2CppObject': return 'object'
        full = CLASSES.get(n)
        if full:
            return full.replace('/', '.').replace('+', '.')
        return None
    if base == 'Il2CppObject' and ptr:
        return 'object'
    m = re.match(r'^(\w+?)_array$', base)
    if m and ptr:
        n = m.group(1)
        pm = {'System_Int32': 'int', 'System_Single': 'float', 'System_Boolean': 'bool', 'System_Byte': 'byte', 'System_Int64': 'long', 'System_Double': 'double', 'System_UInt32': 'uint', 'System_Char': 'char'}
        el = pm.get(n) or cs_type(n + '_o *')
        if el: return el + '[]'
    return None


def cs_str(v):
    return json.dumps(v, ensure_ascii=True)


class Reject(Exception):
    pass


def split_args(s):
    out, depth, cur, instr = [], 0, '', False
    i = 0
    while i < len(s):
        c = s[i]
        if instr:
            cur += c
            if c == '\\': cur += s[i + 1]; i += 1
            elif c == '"': instr = False
        elif c == '"': instr = True; cur += c
        elif c in '([{': depth += 1; cur += c
        elif c in ')]}': depth -= 1; cur += c
        elif c == ',' and depth == 0: out.append(cur.strip()); cur = ''
        else: cur += c
        i += 1
    if cur.strip(): out.append(cur.strip())
    return out


def find_call(s, start=0):
    """find first identifier-call whose name is in FUNCS or looks like Xxx__Yyy; returns (name, argstart, end)."""
    for m in re.finditer(r'([A-Za-z_][\w<>,]*?__[\w<>,\.]*|[A-Za-z_]\w*___ctor)\(', s[start:]):
        name = m.group(1)
        if name in FUNCS:
            a = start + m.end()
            depth, j, instr = 1, a, False
            while j < len(s) and depth:
                c = s[j]
                if instr:
                    if c == '\\': j += 1
                    elif c == '"': instr = False
                elif c == '"': instr = True
                elif c == '(': depth += 1
                elif c == ')': depth -= 1
                j += 1
            return name, a, j
    return None


def tr_expr(e, env):
    e = e.strip()
    # string constants
    def strsub(m):
        a = int(m.group(1), 16)
        v = STRINGS.get(a)
        if v is None: raise Reject('str')
        return cs_str(v)
    e = re.sub(r'\bSTR_\w*?_([0-9a-f]{5,8})\b', strsub, e)
    # null pointers & casts
    e = re.sub(r'\(\s*[\w ]+\s*\*\s*\)\s*0x0\b', 'null', e)
    e = re.sub(r'\(MethodInfo \*\)0x0', '', e)
    # field / static access
    e = re.sub(r'\(\s*(\w+)->fields\s*\)\.', r'\1.', e)
    e = re.sub(r'\b(\w+)->fields\.', r'\1.', e)
    def stat(m):
        n = m.group(1)
        full = CLASSES.get(n)
        if not full: raise Reject('static ' + n)
        return full.replace('/', '.') + '.'
    e = re.sub(r'\b(\w+)_TypeInfo->static_fields->', stat, e)
    # calls (innermost-first by repeated scan; process leftmost-outermost recursively)
    guard = 0
    while True:
        guard += 1
        if guard > 40: raise Reject('calldepth')
        f = find_call(e)
        if not f: break
        name, a, j = f
        info = FUNCS[name]
        args = split_args(e[a:j - 1])
        if args and 'MethodInfo' in args[-1] or (args and args[-1] in ('', '0', 'null') and len(args) == info['n'] + (0 if info['static'] else 1) + 1):
            args = args[:-1]
        args = [tr_expr(x, env) for x in args]
        cls, m = info['cls'].replace('/', '.'), info['m']
        if m == '.ctor':
            raise Reject('ctor')
        if '<' in m or '`' in cls or '<' in cls:
            raise Reject('generic')
        if info['static']:
            if len(args) != info['n']: raise Reject('argc')
            if m.startswith('get_') and not args: rep = f'{cls}.{m[4:]}'
            elif m.startswith('set_') and len(args) == 1: rep = f'({cls}.{m[4:]} = {args[0]})'
            elif m.startswith('op_'): raise Reject('op')
            else: rep = f'{cls}.{m}({", ".join(args)})'
        else:
            if len(args) != info['n'] + 1: raise Reject('argc')
            recv = args[0]
            if m.startswith('get_') and len(args) == 1: rep = f'{recv}.{m[4:]}'
            elif m.startswith('set_') and len(args) == 2: rep = f'({recv}.{m[4:]} = {args[1]})'
            elif m.startswith('op_'): raise Reject('op')
            else: rep = f'{recv}.{m}({", ".join(args[1:])})'
        if not re.match(r'^[\w\.\(\)<>=, "\\\[\]!&|\-\+\*/%:\?\']*$', rep) and False:
            raise Reject('chars')
        e = e[:a - len(name) - 1] + '\x00' + rep.replace('(', '\x01').replace(')', '\x02') + '\x03' + e[j:]
        e = e.replace('\x00', '').replace('\x03', '')
        e = e.replace('\x01', '(').replace('\x02', ')') if False else e
        # protect translated text from re-scan: restore parens later
        e = e.replace('\x01', '\u2039').replace('\x02', '\u203a')
    e = e.replace('\u2039', '(').replace('\u203a', ')')
    # casts to ptr types: (Foo_o *)x -> x
    e = re.sub(r'\(\s*[\w]+(?:_o|_array|_c)\s*\*\s*\)\s*', '', e)
    e = re.sub(r'\(\s*(?:int32_t|uint32_t|int|uint)\s*\)', lambda m: m.group(0).replace('int32_t', 'int').replace('uint32_t', 'uint'), e)
    e = e.replace("'\\0'", '0').replace("'\\x01'", '1')
    e = re.sub(r'\b0x([0-9a-fA-F]+)\b', lambda m: '0x' + m.group(1), e)
    return e


RESIDUE = re.compile(r'FUN_|DAT_|PTR_|LAB_|goto|\*\(|CONCAT|SUB\d|->|\(code|undefined|Method_|_TypeInfo|local_|uStack|UnityEngine_\w+__|\b\w+_o\b|\bparam_\d')


def parse_decls(body_lines):
    env = {}
    rest = []
    for l in body_lines:
        m = re.match(r'^\s*([A-Za-z_][\w ]*?\s*\*?)\s*(\*?\w+);\s*$', l)
        if m and not l.strip().startswith(('return', 'goto')):
            t, n = m.group(1), m.group(2)
            if n.startswith('*'):
                t += '*'; n = n[1:]
            env[n] = t
            continue
        rest.append(l)
    return env, rest


def translate_method(text):
    """text = one cleaned method (header line starts with '// ====')."""
    lines = text.split('\n')
    head = lines[0]
    # find opening brace of body
    try:
        bi = next(i for i, l in enumerate(lines) if l.strip() == '{')
    except StopIteration:
        raise Reject('nobody')
    sig = ' '.join(l.strip() for l in lines[1:bi])
    end = max(i for i, l in enumerate(lines) if l.strip() == '}')
    body = lines[bi + 1:end]
    env, rest = parse_decls(body)
    out = []
    indent = 1
    for l in rest:
        s = l.strip()
        if not s: continue
        if s.startswith(('/*', '//')): continue
        if s in ('{', '}', '} else {', 'else {', 'else', 'do {'):
            pass
        # control keywords we do not support
        if re.match(r'(switch|case|default|for|do)\b', s): raise Reject('flow')
        out.append(s)
    # join multiline statements: statements end with ';' '{' '}' ; keep joining until balanced parens
    stmts, cur = [], ''
    for s in out:
        cur = (cur + ' ' + s).strip() if cur else s
        if cur.count('(') == cur.count(')') and (cur.endswith((';', '{', '}')) ):
            stmts.append(cur); cur = ''
    if cur: raise Reject('unbalanced')
    res = []
    for s in stmts:
        t = s
        m = re.match(r'^(if|else if|while)\s*\((.*)\)\s*\{$', t)
        if m:
            kw, cond = m.groups()
            res.append(f'{kw} ({tr_cond(cond, env)}) {{'); continue
        if t == 'else {' or t == '} else {' or t == '}' or t == '{':
            res.append(t); continue
        if re.match(r'^while\(\s*true\s*\)\s*\{$', t):
            res.append('while (true) {'); continue
        m = re.match(r'^return\s*(.*);$', t)
        if m:
            v = m.group(1).strip()
            res.append('return;' if not v else f'return {tr_expr(v, env)};'); continue
        if t.endswith(';'):
            res.append(tr_expr(t[:-1], env) + ';'); continue
        raise Reject('stmt:' + t[:40])
    final = '\n'.join(res)
    # char-bool style comparisons
    final = re.sub(r'(\b[\w\.]+(?:\([^()]*\))?)\s*!=\s*0\b', r'\1 != 0', final)
    if RESIDUE.search(final):
        m = RESIDUE.search(final)
        raise Reject('residue:' + final[max(0, m.start() - 20):m.end() + 20].replace('\n', ' '))
    return final, env


def tr_cond(c, env):
    c = tr_expr(c, env)
    return c


def load_class(cls):
    p = os.path.join(CLEAN, cls + '.txt')
    t = open(p, encoding='utf-8', errors='replace').read()
    parts = re.split(r'(?m)^(?=// ==== )', t)
    return [p for p in parts if p.startswith('// ====')]


if __name__ == '__main__':
    mode = sys.argv[1]
    if mode == 'show':
        cls = sys.argv[2]
        want = sys.argv[3] if len(sys.argv) > 3 else None
        ok = bad = 0
        for p in load_class(cls):
            h = p.split('\n')[0]
            if want and want not in h: continue
            try:
                body, env = translate_method(p)
                ok += 1
                print(h[:100]); print(body); print()
            except Reject as r:
                bad += 1
                print(h[:100], 'REJECT', r)
        print(ok, bad)
    elif mode == 'stats':
        tot = ok = 0
        reasons = collections.Counter()
        classes = [f[:-4] for f in os.listdir(CLEAN) if f.endswith('.txt')]
        for c in classes:
            for p in load_class(c):
                h = p.split('\n')[0]
                if 'MoveNext' in h or '<' in h.split('$$')[0].split(' ')[-1]: continue
                tot += 1
                try:
                    translate_method(p); ok += 1
                except Reject as r:
                    reasons[str(r).split(':')[0] + (':' + str(r).split(':')[1][:30] if str(r).startswith('residue') else '')] += 1
                except Exception as ex:
                    reasons['EXC ' + type(ex).__name__] += 1
        print(tot, ok)
        for k, v in reasons.most_common(40): print(v, k)
