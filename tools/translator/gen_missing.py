"""gen_closures: create stub classes for compiler-generated closure classes (<>c, <>c__DisplayClassN_M) from dump.cs.
Flattened name: <Outer><sanitized inner>, e.g. FrameWork.SaveManager.<>c__DisplayClass18_0 -> FrameWork.SaveManager_c__DisplayClass18_0
Writes base_stubs/ClosureGen/*.cs and out/closures.json (mangled TypeInfo key -> C# full name)."""
import re, os, sys, json, collections
ROOT = 'd:/Games/Nobody The turn around/work'
BASE = os.path.join(ROOT, 'base_stubs')
t = open(os.path.join(ROOT, 'out/il2cpp/dump.cs'), encoding='utf-8', errors='replace').read()

def san(s):
    return s.replace('<', '_').replace('>', '_').replace('$', '_').replace('|', '_')

# classes known to the stub index (full names) -> to resolve outer namespaces
known = set()
for dp, _, fns in os.walk(BASE):
    if 'ClosureGen' in dp: continue
    for fn in fns:
        if fn.endswith('.cs'):
            txt = open(os.path.join(dp, fn), encoding='utf-8-sig').read()
            ns = re.search(r'^namespace ([\w\.]+)', txt, re.M)
            nsp = (ns.group(1) + '.') if ns else ''
            for m in re.finditer(r'^\t?(?:\[[^\]]*\] )*(?:public |internal |private )?(?:static |abstract |sealed |partial )*(?:class|struct) (\w+)', txt, re.M):
                known.add(nsp + m.group(1))
bysimple = collections.defaultdict(list)
for k in known: bysimple[k.rsplit('.', 1)[-1]].append(k)

KW = set('ref out in params this int uint long ulong short ushort byte sbyte float double bool char string object void decimal var static readonly dynamic IntPtr UIntPtr'.split())
TYPES = collections.defaultdict(set)
for _m in re.finditer(r'(?:// Namespace: ([^\n]*)\n)(?:\[[^\n]*\n)*(?:public |private |internal |protected )?(?:sealed |static |abstract )*(?:class|struct|enum|interface|delegate) ([\w]+)', t):
    TYPES[_m.group(2)].add(_m.group(1).strip())

def pick_ns(cands):
    c = sorted(cands)
    if '' in c: return ''
    for pre in ('System.Collections.Generic', 'System', 'UnityEngine', 'UnityEngine.UI', 'UnityEngine.Events'):
        if pre in c: return pre
    return c[0]

def need_usings(ty, own, usings):
    # returns False if some type token is unknown
    for tok in re.findall(r'(?<![\w\.])[A-Za-z_]\w*', ty):
        _c = bysimple.get(tok, [])
        if len(_c) == 1 and '.' in _c[0]:
            _n = _c[0].rsplit('.', 1)[0]
            if not any(x in ('UnityEngine', 'UnityEngine.UI', 'System', 'System.Collections.Generic', 'UnityEngine.Events', 'DG.Tweening') for x in TYPES.get(tok, ())): usings.add(_n)
        if tok in TYPES:
            for _ns in TYPES[tok]:
                if _ns in ('UnityEngine.UI', 'UnityEngine.Events', 'UnityEngine.EventSystems', 'UnityEngine.Networking', 'DG.Tweening'): usings.add(_ns)
        if tok in KW or tok in own or re.search(r'__c(__DisplayClass\d+_\d+)?$|_d__\d+$', tok): continue
        if tok in TYPES:
            ns = pick_ns(TYPES[tok])
            if ns: usings.add(ns)
            for _ns in TYPES[tok]:
                if _ns in ('UnityEngine', 'UnityEngine.UI', 'UnityEngine.Events', 'UnityEngine.Networking', 'UnityEngine.EventSystems', 'FrameWork', 'DG.Tweening'): usings.add(_ns)
        else:
            return False
    return True

HDR = re.compile(r'^((?:public |private |internal |protected )?(?:sealed |static |abstract )*(?:class|struct) ([^\n]+?)) // TypeDefIndex: \d+\n\{\n', re.M)
heads = list(HDR.finditer(t))
COFF = {}
out = collections.defaultdict(list); cmap = {}; USE = collections.defaultdict(set)
OWN = set(k.rsplit('.', 1)[-1] for k in known)
nm = 0
PRESENT = set()
for _f in os.listdir(os.path.join(BASE, 'ClosureGen')):
    if _f.endswith('.cs') and not _f.endswith('_missing.cs'): PRESENT.update(re.findall(r'(?:class|struct) (\w+)', open(os.path.join(BASE, 'ClosureGen', _f), encoding='utf-8-sig').read()))
EXIST = json.load(open(os.path.join(ROOT, 'out/closures.json'), encoding='utf-8'))
ITER = set()
ASYNC = set()
for i, m in enumerate(heads):
    name = m.group(2).split(' : ')[0].strip()
    _iter = re.search(r'\.<\w+>d__\d+$', name) is not None and m.group(2).split(' : ', 1)[-1].strip().startswith('IEnumerator<object>, IEnumerator, IDisposable')
    _async = re.search(r'\.<\w+>d__\d+$', name) is not None and 'struct ' in m.group(1) and m.group(2).split(' : ', 1)[-1].strip().startswith('IAsyncStateMachine')
    _nested = re.search(r'\.<<\w+>b__\d+(_\d+)?>d$', name) is not None and 'struct ' in m.group(1) and m.group(2).split(' : ', 1)[-1].strip().startswith('IAsyncStateMachine')
    if _nested:
        _async = True
        outer = name.split('.<>c')[0] if '.<>c' in name else name.split('.<')[0]; inner = name[len(outer) + 1:]
    else:
        if not _iter and not _async and not re.search(r'\.<>c(__DisplayClass\d+_\d+)?$', name): continue
        if not _iter and not _async and name.count('<') != 1 and not name.endswith('<>c'): continue
        outer, inner = name.rsplit('.<', 1); inner = '<' + inner
    if '.<>c' in name and _nested == False and inner.startswith('<>c') is False: pass
    cand = bysimple.get(outer.rsplit('.', 1)[-1], [])
    cand = [c for c in cand if c.endswith(outer)]
    if len(cand) > 1:
        _osn = outer.rsplit('.', 1)[-1]
        _best = None
        for x in re.finditer(r'// Namespace: ([^\n]*)\n(?:\[[^\n]*\n)*(?:public |internal )?(?:sealed |static |abstract )*(?:class|struct) ' + re.escape(_osn) + r'\b', t[:m.start()]): _best = x
        _ns0 = _best.group(1).strip() if _best else ''
        cand = [c for c in cand if (c.rsplit('.', 1)[0] if '.' in c else '') == _ns0]
    if len(cand) != 1: continue
    O = cand[0]
    end = t.find('\n}\n', m.end())
    body = t[m.end():end]
    ns, osimple = (O.rsplit('.', 1) + [''])[:2] if '.' in O else ('', O)
    if '.' not in O: ns, osimple = '', O
    cname = osimple + san(inner).replace('.', '_')
    fn = (ns + '.' if ns else '') + cname
    key = re.sub(r'[^0-9A-Za-z_]', '_', O + '.' + inner)
    if cname in PRESENT: continue
    cmap[key] = fn
    COFF[fn] = {int(o, 16): san(n2) for n2, o in re.findall(r'^\t(?:public|private|internal|protected)(?: static)?(?: readonly)? [^;\n]+? ([^\s;]+); // (0x[0-9A-F]+)', body, re.M) if True}
    def tyfix(ty):
        ty = ty.replace('System.Void', 'void')
        return re.sub(r'[\w\.]+\.<>c(?:__DisplayClass\d+_\d+)?', lambda mm: san(mm.group(0)).replace('.', '', 0), ty)
    L = []
    for fm in re.finditer(r'^\t((?:public|private|internal|protected)(?: static)?(?: readonly)?) ([^;\n]+?) ([^\s;]+); // 0x[0-9A-F]+', body, re.M):
        mod, ty, nme = fm.groups()
        mod = 'internal' + (' static' if 'static' in mod else '') + (' readonly' if 'readonly' in mod else '')
        init = ''
        if nme == '<>9' and 'static' in mod: init = f' = new {cname}()'
        ty2 = ty
        # flatten references to sibling closure classes: Outer.<>c... -> Outer_c...
        ty2 = re.sub(r'([\w\.]*?)(\w+)\.(<>c(?:__DisplayClass\d+_\d+)?)', lambda mm: mm.group(1) + mm.group(2) + san(mm.group(3)), ty2)
        if not need_usings(ty2, OWN | {cname}, USE[(ns, osimple)]): continue
        L.append(f'\t\t{mod} {ty2} {san(nme)}{init};')
    for mm in re.finditer(r'^\t((?:public|private|internal|protected)(?: static)?(?: override| virtual)?) ([^\n(]+?) ([^\s(]+)\(([^)]*)\) \{ \}', body, re.M):
        mod, ret, nme, prm = mm.groups()
        if nme in ('.ctor', '.cctor'): continue
        mod = 'internal' + (' static' if 'static' in mod else '')
        ret2 = re.sub(r'([\w\.]*?)(\w+)\.(<>c(?:__DisplayClass\d+_\d+)?)', lambda x: x.group(1) + x.group(2) + san(x.group(3)), ret)
        ps = []
        parts = []; depth = 0; cur = ''
        for ch in prm:
            if ch == '<': depth += 1
            if ch == '>': depth -= 1
            if ch == ',' and depth == 0: parts.append(cur); cur = ''
            else: cur += ch
        if cur.strip(): parts.append(cur)
        fl = lambda x: re.sub(r'([\w\.]*?)(\w+)\.(<>c(?:__DisplayClass\d+_\d+)?)', lambda y: y.group(1) + y.group(2) + san(y.group(3)), x)
        for p in [x.strip() for x in parts if x.strip()]:
            p = fl(p)
            tyname = p.rsplit(' ', 1)
            ps.append(tyname[0] + ' ' + san(tyname[1]) if len(tyname) == 2 else p)
        if not need_usings(ret2 + ' ' + ' '.join((q.rsplit(' ', 1)[0] if ' ' in q else q) for q in ps), OWN | {cname}, USE[(ns, osimple)]): continue
        retbody = '' if ret2.strip() == 'void' else '\t\t\treturn default;\n'
        L.append(f'\t\tXX{mod} {ret2} {san(nme)}({", ".join(ps)})\n\t\t{{\n{retbody}\t\t}}\n')
    if _async:
        L = [l for l in L if 'MoveNext' not in l and 'SetStateMachine' not in l]
        L.append(f'\t\tinternal {cname}() {{ }}\n\t\tpublic void MoveNext()\n\t\t{{\n\t\t}}\n\t\tpublic void SetStateMachine(System.Runtime.CompilerServices.IAsyncStateMachine stateMachine) {{ }}\n')
        ITER.add(cname); ASYNC.add(cname)
    if _iter:
        L = [l for l in L if 'MoveNext' not in l and 'Current' not in l and 'Reset' not in l and 'Dispose' not in l]
        L.append(f'\t\tinternal {cname}() {{ }}\n\t\tinternal {cname}(int __1__state) {{ }}\n\t\tpublic bool MoveNext()\n\t\t{{\n\t\t\treturn default;\n\t\t}}\n\t\tpublic object Current {{ get {{ return __2__current; }} }}\n\t\tpublic void Reset() {{ throw new System.NotSupportedException(); }}\n\t\tpublic void Dispose() {{ }}\n')
        ITER.add(cname)
    out[(ns, osimple)].append((cname, '\n'.join(L), _iter or cname in ASYNC))
    nm += 1
shutil_dir = os.path.join(BASE, 'ClosureGen')
for (ns, osimple), lst in out.items():
    us = {'System', 'System.Collections.Generic', 'System.Runtime.CompilerServices', 'UnityEngine'} | {u for u in USE[(ns, osimple)] if u and not u.startswith(('Mono', 'Internal'))}
    s = ''.join(f'using {u};\n' for u in sorted(us)) + '\n'
    ind = ''
    if ns: s += f'namespace {ns}\n{{\n'
    for cname, body, _it in lst:
        body = body.replace('XX', '')
        s += f'\tinternal sealed class {cname}{(" : System.Runtime.CompilerServices.IAsyncStateMachine" if cname in ASYNC else " : System.Collections.IEnumerator, System.IDisposable") if _it else ""}\n\t{{\n{body}\n\t}}\n\n'
    if ns: s += '}\n'
    open(os.path.join(shutil_dir, (ns + '.' if ns else '') + osimple + '_missing.cs'), 'w', encoding='utf-8-sig', newline='\n').write(s)
EXIST.update(cmap)
json.dump(EXIST, open(os.path.join(ROOT, 'out/closures.json'), 'w', encoding='utf-8'), indent=0)
CF = json.load(open(os.path.join(ROOT, 'out/closure_fields.json'), encoding='utf-8'))
CF.update(COFF)
json.dump(CF, open(os.path.join(ROOT, 'out/closure_fields.json'), 'w', encoding='utf-8'), indent=0)
print('missing classes', nm, 'files', len(out))
