"""postfix: learn explicit-cast fixes from CS0266 errors (compile log) and apply them to generated statements.
usage: postfix.py learn <compile_log> | postfix.py apply"""
import sys, re, json, os
ROOT = 'd:/Games/Nobody The turn around/work'
SRC = os.path.join(ROOT, 'CompileProject/Assets/Scripts/Assembly-CSharp')
CJ = os.path.join(ROOT, 'out/casts.json')
casts = json.load(open(CJ, encoding='utf-8')) if os.path.exists(CJ) else {}
PRIM = {'int', 'uint', 'long', 'ulong', 'float', 'double', 'short', 'ushort', 'byte', 'sbyte', 'char'}

def wrap(line, t):
    mr = re.match(r'^(\s*)return (.+);\s*$', line.rstrip('\n'))
    if mr and line.count(';') == 1 and not mr.group(2).startswith(f'({t})'): return f'{mr.group(1)}return ({t})({mr.group(2)});\n'
    m = re.match(r'^(\s*)(.+?) = (.+);\s*$', line.rstrip('\n'))
    if not m or line.count(';') != 1 or '= default' in line or line.strip().startswith(('{', 'for', 'if', 'while', 'var ', 'return')) or m.group(3).startswith(f'({t})'): return None
    return f'{m.group(1)}{m.group(2)} = ({t})({m.group(3)});\n'

BJ = os.path.join(ROOT, 'out/boolargs.json')
bargs = json.load(open(BJ, encoding='utf-8')) if os.path.exists(BJ) else {}

OJ = os.path.join(ROOT, 'out/opfix.json')
opfix = json.load(open(OJ, encoding='utf-8')) if os.path.exists(OJ) else {}
PRIMN = {'int', 'uint', 'long', 'ulong', 'float', 'double', 'short', 'ushort', 'byte', 'sbyte', 'char', 'bool', 'string'}
TOK = r'[\w\.]+(?:\[[^\]]*\])?(?:\([^()]*\))?'

def fix_op(line, ents):
    ind = len(line) - len(line.lstrip('\t'))
    for c, op, side in sorted(ents, reverse=True):
        i = ind + c
        m = re.match(TOK, line[i:])
        if not m: continue
        if side == 'L':
            line = line[:i] + '(int)' + m.group(0) + line[i + len(m.group(0)):]
        else:
            m2 = re.match(r'\s*' + re.escape(op) + r'\s*', line[i + len(m.group(0)):])
            if not m2: continue
            j = i + len(m.group(0)) + len(m2.group(0))
            m3 = re.match(TOK, line[j:])
            if not m3: continue
            line = line[:j] + '(int)' + m3.group(0) + line[j + len(m3.group(0)):]
    return line

def fix_bool(line, cols):
    # cols: 0-based columns (relative to stripped line start) of args to convert int->bool
    ind = len(line) - len(line.lstrip('\t'))
    for c in sorted(cols, key=lambda x: x[0] if isinstance(x, list) else x, reverse=True):
        T = None
        if isinstance(c, list): c, T = c
        i = ind + c
        m = re.match(r'[\w\.]+(?:\([^()]*\))?', line[i:])
        if line[i:i+1] == '(' or (m and line[i+len(m.group(0)):i+len(m.group(0))+1] not in (',', ')', ';')):
            d_ = 0; j_ = i
            while j_ < len(line):
                ch = line[j_]
                if ch in '([{': d_ += 1
                elif ch in ')]}':
                    if d_ == 0: break
                    d_ -= 1
                elif ch in ',;' and d_ == 0: break
                j_ += 1
            tok = line[i:j_]
            if not tok.strip(): continue
            rep = f'({T})({tok})' if T else f'Cv.B({tok})'
            line = line[:i] + rep + line[i + len(tok):]
            continue
        if not m: continue
        tok = m.group(0)
        rep = f'({T})({tok})' if T else {'0': 'false', '1': 'true'}.get(tok, f'Cv.B({tok})')
        line = line[:i] + rep + line[i + len(tok):]
    return line

if sys.argv[1] == 'learn':
    n = 0
    for l in open(sys.argv[2], encoding='utf-8', errors='replace'):
        m = re.match(r"Assets\\Scripts\\Assembly-CSharp\\(.+?)\((\d+),(\d+)\): error (?:CS1503: Argument \d+: cannot convert from|CS0029: Cannot implicitly convert type) '(?:int|uint|long|byte|char)' to 'bool'", l)
        if not m: continue
        f, ln, col = m.group(1).replace('\\', '/'), int(m.group(2)), int(m.group(3))
        p = os.path.join(SRC, f)
        if not os.path.exists(p): continue
        lines = open(p, encoding='utf-8-sig').read().split('\n')
        if ln - 1 >= len(lines): continue
        L = lines[ln - 1]; ind = len(L) - len(L.lstrip('\t'))
        if not L.rstrip().endswith(';'): continue
        lst = bargs.setdefault(f, {}).setdefault(L.strip(), [])
        if col - 1 - ind not in lst: lst.append(col - 1 - ind); n += 1
    NUMS = ('int', 'uint', 'long', 'ulong', 'byte', 'short', 'ushort', 'char', 'sbyte')
    for l in open(sys.argv[2], encoding='utf-8', errors='replace'):
        m = re.match(r"Assets\\Scripts\\Assembly-CSharp\\(.+?)\((\d+),(\d+)\): error CS1503: Argument \d+: cannot convert from '([^']+)' to '([^']+)'", l)
        if not m or m.group(4) not in NUMS or m.group(5) in ('bool', 'System.Type', 'string') or m.group(5).startswith('System.') or m.group(5) == m.group(4): continue
        f, ln, col, T = m.group(1).replace('\\', '/'), int(m.group(2)), int(m.group(3)), m.group(5)
        p = os.path.join(SRC, f)
        if not os.path.exists(p): continue
        lines = open(p, encoding='utf-8-sig').read().split('\n')
        if ln - 1 >= len(lines): continue
        L = lines[ln - 1]; ind = len(L) - len(L.lstrip('\t'))
        if not L.rstrip().endswith(';'): continue
        lst = bargs.setdefault(f, {}).setdefault(L.strip(), [])
        if not re.match(r'[A-Za-z_0-9]', L.lstrip('\t')[col - 1 - ind:]) : continue
        e = [col - 1 - ind, T]
        if e not in lst: lst.append(e); n += 1
    json.dump(bargs, open(BJ, 'w', encoding='utf-8'), indent=0)
    print('boolargs learned', n)
    n2 = 0
    for l in open(sys.argv[2], encoding='utf-8', errors='replace'):
        m = re.match(r"Assets\\Scripts\\Assembly-CSharp\\(.+?)\((\d+),(\d+)\): error CS0019: Operator '([^']+)' cannot be applied to operands of type '([^']+)' and '([^']+)'", l)
        if not m: continue
        f, ln, col, op, A, B = m.group(1).replace('\\', '/'), int(m.group(2)), int(m.group(3)), m.group(4), m.group(5), m.group(6)
        if op not in ('==', '!=', '<', '>', '<=', '>=', '-', '+', '&', '|'): continue
        if not (A in PRIMN) != (B in PRIMN): continue
        p = os.path.join(SRC, f)
        if not os.path.exists(p): continue
        lines = open(p, encoding='utf-8-sig').read().split('\n')
        if ln - 1 >= len(lines): continue
        L = lines[ln - 1]; ind = len(L) - len(L.lstrip('\t'))
        if not L.rstrip().endswith((';', '{', ')')): continue
        lst = opfix.setdefault(f, {}).setdefault(L.strip(), [])
        e = [col - 1 - ind, op, 'L' if A not in PRIMN else 'R']
        if e not in lst: lst.append(e); n2 += 1
    json.dump(opfix, open(OJ, 'w', encoding='utf-8'), indent=0)
    print('opfix learned', n2)
    for l in open(sys.argv[2], encoding='utf-8', errors='replace'):
        m = re.match(r"Assets\\Scripts\\Assembly-CSharp\\(.+?)\((\d+),\d+\): error CS0266: Cannot implicitly convert type '[^']+' to '([^']+)'", l)
        if not m: continue
        f, ln, t = m.group(1).replace('\\', '/'), int(m.group(2)), m.group(3)
        p = os.path.join(SRC, f)
        if not os.path.exists(p): continue
        lines = open(p, encoding='utf-8-sig').read().split('\n')
        if ln - 1 >= len(lines): continue
        s = lines[ln - 1].strip()
        if wrap(lines[ln - 1], t) is None: continue
        casts.setdefault(f, {})[s] = t; n += 1
    json.dump(casts, open(CJ, 'w', encoding='utf-8'), indent=0)
    print('casts learned', n)
else:
    k = 0
    for f in set(casts) | set(bargs) | set(opfix):
        d = casts.get(f, {}); bd = bargs.get(f, {}); od = opfix.get(f, {})
        p = os.path.join(SRC, f)
        if not os.path.exists(p): continue
        raw = open(p, encoding='utf-8-sig', newline='').read()
        eol = '\r\n' if '\r\n' in raw else '\n'
        out = []; ch = False
        for line in raw.split(eol):
            if line.strip() in od:
                nl = fix_op(line, od[line.strip()])
                if nl != line: line = nl; ch = True; k += 1
            if line.strip() in bd:
                nl = fix_bool(line, bd[line.strip()])
                if nl != line: line = nl; ch = True; k += 1
            t = d.get(line.strip())
            if t:
                w = wrap(line, t)
                if w: line = w.rstrip('\n'); ch = True; k += 1
            out.append(line)
        if ch: open(p, 'w', encoding='utf-8', newline='').write(eol.join(out))
    print('casts applied', k)
