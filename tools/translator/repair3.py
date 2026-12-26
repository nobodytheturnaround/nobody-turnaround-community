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
BJ = os.path.join(ROOT, 'out', 'boolargs.json')
BARGS = json.load(open(BJ, encoding='utf-8')) if os.path.exists(BJ) else {}
cs_nonbool = set((a, int(b)) for a, b in re.findall(r"(Assets/Scripts/Assembly-CSharp/[^\s(]+\.cs)\((\d+),\d+\): error CS(?!1503)\d+", log)) | set((a, int(b)) for a, b in re.findall(r"(Assets/Scripts/Assembly-CSharp/[^\s(]+\.cs)\((\d+),\d+\): error CS1503: Argument \d+: cannot convert from '(?!int'|uint'|long'|byte'|char')", log))
OJ = os.path.join(ROOT, 'out', 'opfix.json')
OPF = json.load(open(OJ, encoding='utf-8')) if os.path.exists(OJ) else {}
cs_not19 = set((a, int(b)) for a, b in re.findall(r"(Assets/Scripts/Assembly-CSharp/[^\s(]+\.cs)\((\d+),\d+\): error CS(?!0019)\d+", log))
new = set(); other = 0
for m in set(re.findall(r'(Assets/Scripts/Assembly-CSharp/[^\s(]+\.cs)\((\d+),\d+\): error CS\d+', log)):
    f, ln = m[0], int(m[1])
    if f not in cache:
        cache[f] = open(os.path.join(CP, f.replace('/', os.sep)), encoding='utf-8-sig').read().split('\n')
    L = cache[f]; key = None
    if os.environ.get('FIRSTPASS') and (f, ln) in cs266 and (f, ln) not in cs_other and L[ln - 1].strip() in casts.get(f[len('Assets/Scripts/Assembly-CSharp/'):], {}): continue
    if os.environ.get('FIRSTPASS') and (re.search(r"%s\(%d,\d+\): error CS1503: Argument \d+: cannot convert from '(?:int|uint|long|byte|char|short|ushort|ulong|sbyte)' to '(?!System\.|string'|bool'|<)" % (re.escape(f), ln), log) or re.search(r"%s\(%d,\d+\): error CS1503: Argument \d+: cannot convert from '(?:int|uint|long|byte|char)' to 'bool'" % (re.escape(f), ln), log)) and L[ln - 1].strip() in BARGS.get(f[len('Assets/Scripts/Assembly-CSharp/'):], {}) and (f, ln) not in cs_nonbool: continue
    if os.environ.get('FIRSTPASS') and re.search(r"%s\(%d,\d+\): error CS0019" % (re.escape(f), ln), log) and L[ln - 1].strip() in OPF.get(f[len('Assets/Scripts/Assembly-CSharp/'):], {}) and (f, ln) not in cs_not19: continue
    for i in range(min(ln, len(L)) - 1, -1, -1):
        if 'END-AUTOGEN' in L[i] and i < ln - 1: break
        mm = re.search(r'// AUTOGEN (\S+)', L[i])
        if mm: key = mm.group(1); break
    if key:
        new.add(key)
        if os.environ.get('REASONLOG') or True:
            _mm = re.search(r'%s\(%d,\d+\): error (CS\d+): ([^\n]{0,110})' % (re.escape(f), ln), log)
            open(os.path.join(ROOT, 'out', 'reasons.log'), 'a', encoding='utf-8').write(key + '\t' + (_mm.group(1) + ' ' + _mm.group(2) if _mm else '?') + '\n')
    else: other += 1
exc |= new
# self-heal: remove broken members from generated ClosureGen stubs (base_stubs), apply3 recopies them
BS = os.path.join(ROOT, 'base_stubs', 'Assets', 'Scripts', 'Assembly-CSharp') if False else os.path.join(ROOT, 'base_stubs')
bad = {}
for f, ln in set((m[0], int(m[1])) for m in re.findall(r'(Assets/Scripts/Assembly-CSharp/ClosureGen/[^\s(]+\.cs)\((\d+),\d+\): error CS\d+', log)):
    bad.setdefault(f, set()).add(ln)
healed = 0
for f, lns in bad.items():
    rel = f.split('Assembly-CSharp/', 1)[1].replace('/', os.sep)
    path = os.path.join(BS, rel); cpp = os.path.join(CP, 'Assets', 'Scripts', 'Assembly-CSharp', rel)
    if not os.path.exists(path) or not os.path.exists(cpp): continue
    CL = open(cpp, encoding='utf-8-sig').read().split('\n')
    L = open(path, encoding='utf-8-sig').read().split('\n')
    texts = set()
    for ln in lns:
        i = min(ln, len(CL)) - 1
        while i > 0 and not re.match(r'^\t\t(internal|public) ', CL[i]): i -= 1
        if CL[i].startswith('\t\tpublic ') or CL[i].rstrip().endswith('{ }') or any('AUTOGEN' in x for x in CL[i:min(len(CL), ln)]): continue   # iterator members / AUTOGEN bodies are handled by exclusion
        texts.add(CL[i])
    out_l = []; i = 0
    while i < len(L):
        if L[i] in texts:
            if L[i].rstrip().endswith(';'): i += 1; healed += 1; continue
            k = i + 1
            while k < len(L) and L[k] != '\t\t}': k += 1
            i = k + 2 if k + 1 < len(L) and L[k + 1] == '' else k + 1; healed += 1; continue
        out_l.append(L[i]); i += 1
    open(path, 'w', encoding='utf-8-sig', newline='\n').write('\n'.join(out_l))
print('closure stub members removed', healed)
json.dump(sorted(exc), open(EXC, 'w', encoding='utf-8'))
print('new excluded', len(new), 'errors outside autogen', other, 'total excluded', len(exc))
