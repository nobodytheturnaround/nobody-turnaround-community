"""postfix: learn explicit-cast fixes from CS0266 errors (compile log) and apply them to generated statements.
usage: postfix.py learn <compile_log> | postfix.py apply"""
import sys, re, json, os
ROOT = 'd:/Games/Nobody The turn around/work'
SRC = os.path.join(ROOT, 'CompileProject/Assets/Scripts/Assembly-CSharp')
CJ = os.path.join(ROOT, 'out/casts.json')
casts = json.load(open(CJ, encoding='utf-8')) if os.path.exists(CJ) else {}
PRIM = {'int', 'uint', 'long', 'ulong', 'float', 'double', 'short', 'ushort', 'byte', 'sbyte', 'char'}

def wrap(line, t):
    m = re.match(r'^(\s*)(.+?) = (.+);\s*$', line.rstrip('\n'))
    if not m or line.count(';') != 1 or '= default' in line or line.strip().startswith(('{', 'for', 'if', 'while', 'var ', 'return')) or m.group(3).startswith(f'({t})'): return None
    return f'{m.group(1)}{m.group(2)} = ({t})({m.group(3)});\n'

if sys.argv[1] == 'learn':
    n = 0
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
    for f, d in casts.items():
        p = os.path.join(SRC, f)
        if not os.path.exists(p): continue
        raw = open(p, encoding='utf-8-sig', newline='').read()
        eol = '\r\n' if '\r\n' in raw else '\n'
        out = []; ch = False
        for line in raw.split(eol):
            t = d.get(line.strip())
            if t:
                w = wrap(line, t)
                if w: line = w.rstrip('\n'); ch = True; k += 1
            out.append(line)
        if ch: open(p, 'w', encoding='utf-8', newline='').write(eol.join(out))
    print('casts applied', k)
