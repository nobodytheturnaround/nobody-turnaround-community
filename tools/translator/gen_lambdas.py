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
for _m in re.finditer(r'(?:// Namespace: ([^\n]*)\n)(?:\[[^\n]*\]\n)*(?:public |private |internal |protected )?(?:sealed |static |abstract )*(?:class|struct|enum|interface|delegate) ([\w]+)', t):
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
        if tok in KW or tok in own: continue
        if tok in TYPES:
            ns = pick_ns(TYPES[tok])
            if ns: usings.add(ns)
        else:
            return False
    return True


HDR = re.compile(r'^((?:public |private |internal |protected )?(?:sealed |static |abstract )*(?:class|struct) ([^\n]+?)) // TypeDefIndex: \d+\n\{\n', re.M)
heads = list(HDR.finditer(t))
OWN = set(k.rsplit('.', 1)[-1] for k in known)
# class full name -> stub file
files = {}
for dp, _, fns in os.walk(BASE):
    if 'ClosureGen' in dp or 'LambdaGen' in dp: continue
    for fn in fns:
        if fn.endswith('.cs'):
            p = os.path.join(dp, fn); txt = open(p, encoding='utf-8-sig').read()
            ns = re.search(r'^namespace ([\w\.]+)', txt, re.M); nsp = (ns.group(1) + '.') if ns else ''
            for m in re.finditer(r'^\t?(?:\[[^\]]*\] )*(?:public |internal |private )?(?:static |abstract |sealed |partial )*(?:class|struct) (\w+)', txt, re.M):
                files[nsp + m.group(1)] = p
gd = os.path.join(BASE, 'LambdaGen'); os.makedirs(gd, exist_ok=True)
for fn in os.listdir(gd): os.remove(os.path.join(gd, fn))
n = 0; patched = set(); pend = {}
for m in heads:
    name = m.group(2).split(' : ')[0].strip()
    if '<' in name or '`' in name: continue
    end = t.find('\n}\n', m.end()); body = t[m.end():end]
    cand = [c for c in bysimple.get(name.rsplit('.', 1)[-1], []) if c.endswith(name)]
    if len(cand) != 1: continue
    O = cand[0]
    if O not in files: continue
    ns, osimple = (O.rsplit('.', 1) if '.' in O else ('', O))
    L = []; us = set()
    for mm in re.finditer(r'^\t((?:public |private |internal |protected )?(?:static )?)([^\n(]+?) (<[^\s(>]+>b__\d+_\d+)\(([^)]*)\) \{ \}', body, re.M):
        mod, ret, nme, prm = mm.groups()
        parts = []; depth = 0; cur = ''
        for ch in prm:
            if ch == '<': depth += 1
            if ch == '>': depth -= 1
            if ch == ',' and depth == 0: parts.append(cur); cur = ''
            else: cur += ch
        if cur.strip(): parts.append(cur)
        ps = []
        for p in [x.strip() for x in parts if x.strip()]:
            tn = p.rsplit(' ', 1); ps.append(p if len(tn) < 2 else tn[0] + ' ' + san(tn[1]))
        ret = ret.replace('System.Void', 'void')
        if '<' in ret and '<>' in ret: continue
        if any('<>' in x for x in ps): continue
        u = set()
        if not need_usings(ret + ' ' + ' '.join(ps), OWN, u): continue
        us |= u
        retbody = '' if ret.strip() == 'void' else '\t\t\treturn default;\n'
        L.append(f'\t\tinternal{" static" if "static" in mod else ""} {ret} {san(nme)}({", ".join(ps)})\n\t\t{{\n{retbody}\t\t}}\n')
    if not L: continue
    _p = files[O]; _lines = open(_p, encoding='utf-8-sig').read().split('\n')
    _ci = None
    for _i, _l in enumerate(_lines):
        mm2 = re.match(r'^(\t*)(?:\[[^\]]*\] )*(?:public |internal |private )?(?:abstract |sealed |partial )*(?:class|struct) ' + osimple + r'\b', _l)
        if mm2: _ci = (_i, len(mm2.group(1))); break
    if _ci is None or 'static class' in _lines[_ci[0]]: continue
    pend.setdefault(_p, []).append((_ci, osimple, L, us))
    n += 1
for _p, lst in pend.items():
    _lines = open(_p, encoding='utf-8-sig').read().split('\n')
    # strip old generated blocks
    _t = '\n'.join(_lines); _t = re.sub(r'\t*// LAMBDAGEN-BEGIN\n.*?\t*// LAMBDAGEN-END\n', '', _t, flags=re.S); _lines = _t.split('\n')
    for (_ci, osimple, L, us) in sorted(lst, key=lambda x: -x[0][0]):
        ci, ind = None, None
        for _i, _l in enumerate(_lines):
            mm2 = re.match(r'^(\t*)(?:\[[^\]]*\] )*(?:public |internal |private )?(?:abstract |sealed |partial )*(?:class|struct) ' + osimple + r'\b', _l)
            if mm2: ci, ind = _i, len(mm2.group(1)); break
        end = None
        for _j in range(ci + 1, len(_lines)):
            if _lines[_j].startswith('\t' * ind + '}') and not _lines[_j].startswith('\t' * (ind + 1)): end = _j; break
        blk = ['\t' * (ind + 1) + '// LAMBDAGEN-BEGIN'] + [(('\t' * (len(x) - len(x.lstrip('\t')) - 1 + ind) + x.lstrip('\t')) if x.strip() else x) for x in '\n'.join(L).split('\n')] + ['\t' * (ind + 1) + '// LAMBDAGEN-END', '']
        _lines[end:end] = blk
        txt0 = '\n'.join(_lines)
        for u in sorted(us):
            if u and ('using ' + u + ';') not in txt0: _lines.insert(0, 'using ' + u + ';')
    open(_p, 'w', encoding='utf-8-sig', newline='\n').write('\n'.join(_lines))
print('lambda classes', n)
