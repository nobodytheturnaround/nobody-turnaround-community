"""merge_async: replace thunk `X.<M>d__N$$MoveNext` chunks in out/decomp3/classes/X.c with typed bodies from out/decomp_async_t/X.asynct.c"""
import re, os, sys
R = 'd:/Games/Nobody The turn around/work/out'
A = R + '/decomp_async_t'; C = R + '/decomp3/classes'
n = tot = 0
for fn in sorted(os.listdir(A)):
    cls = fn[:-len('.asynct.c')]
    cp = f'{C}/{cls}.c'
    if not os.path.exists(cp): continue
    at = open(f'{A}/{fn}', encoding='utf-8', errors='replace').read()
    ct = open(cp, encoding='utf-8', errors='replace').read()
    bodies = {}
    parts = re.split(r'^// ==== ', at, flags=re.M)[1:]
    for p in parts:
        head, rest = p.split('\n', 1)
        m = re.match(r'(.+?\$\$MoveNext) -> (\w+) @ ', head)
        if not m: continue
        rest = re.sub(r'^\s*(?:/\*.*?\*/\s*)*', '', rest, flags=re.S)
        rest = rest.replace('FUN_' + m.group(2)[4:], m.group(1).split('$$')[0].replace('.', '_').replace('<', '_').replace('>', '_') + '__MoveNext') if False else rest
        bodies[m.group(1)] = rest.strip()
    def rep(mm):
        global n
        name = mm.group(1)
        if name in bodies and re.search(r'>b__\d+(?:_\d+)?>d\$\$MoveNext$', name) and bodies[name] not in mm.group(0):
            n += 1
            return f'// ==== {name} @ {mm.group(2)}\n\n/* MERGED */\n{bodies[name]}\n\n\n'
        if name in bodies and 'FUN_' in mm.group(0)[:400] and '/* MERGED */' not in mm.group(0):
            n += 1
            return f'// ==== {name} @ {mm.group(2)}\n\n/* MERGED */\n{bodies[name]}\n\n\n'
        return mm.group(0)
    new = re.sub(r'// ==== (\S+\$\$MoveNext) @ (\w+)\n.*?(?=^// ==== |\Z)', rep, ct, flags=re.S | re.M)
    tot += len(bodies)
    if new != ct: open(cp, 'w', encoding='utf-8', newline='').write(new)
print('merged', n, 'of', tot)
