"""repair3: parse a Unity compile log, add failing AUTOGEN methods to out/apply3_exclude.json. usage: repair3.py <compile_log>"""
import sys, re, os, json
ROOT = r'd:\Games\Nobody The turn around\work'
CP = os.path.join(ROOT, 'CompileProject')
EXC = os.path.join(ROOT, 'out', 'apply3_exclude.json')
exc = set(json.load(open(EXC, encoding='utf-8'))) if os.path.exists(EXC) else set()
log = open(sys.argv[1], encoding='utf-8', errors='replace').read().replace('\\', '/')
cache = {}
CJ = os.path.join(ROOT, 'out', 'casts.json')
casts = json.load(open(CJ, encoding='utf-8')) if os.path.exists(CJ) else {}
cs266 = set((a, int(b)) for a, b in re.findall(r'(Assets/Scripts/Assembly-CSharp/[^\s(]+\.cs)\((\d+),\d+\): error CS0266', log))
cs_other = set((a, int(b)) for a, b in re.findall(r'(Assets/Scripts/Assembly-CSharp/[^\s(]+\.cs)\((\d+),\d+\): error CS(?!0266)\d+', log))
new = set(); other = 0
for m in set(re.findall(r'(Assets/Scripts/Assembly-CSharp/[^\s(]+\.cs)\((\d+),\d+\): error CS\d+', log)):
    f, ln = m[0], int(m[1])
    if f not in cache:
        cache[f] = open(os.path.join(CP, f.replace('/', os.sep)), encoding='utf-8-sig').read().split('\n')
    L = cache[f]; key = None
    if (f, ln) in cs266 and (f, ln) not in cs_other and L[ln - 1].strip() in casts.get(f[len('Assets/Scripts/Assembly-CSharp/'):], {}): continue
    for i in range(min(ln, len(L)) - 1, -1, -1):
        if 'END-AUTOGEN' in L[i] and i < ln - 1: break
        mm = re.search(r'// AUTOGEN (\S+)', L[i])
        if mm: key = mm.group(1); break
    if key: new.add(key)
    else: other += 1
exc |= new
json.dump(sorted(exc), open(EXC, 'w', encoding='utf-8'))
print('new excluded', len(new), 'errors outside autogen', other, 'total excluded', len(exc))
