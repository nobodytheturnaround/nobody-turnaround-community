"""sigs.py: parse il2cpp dump.cs -> out/sigs.json {rva_decimal: {'p': [paramTypes], 'r': ret}} and enum names."""
import re, json, os
ROOT = r'd:\Games\Nobody The turn around\work'
lines = open(os.path.join(ROOT, 'out', 'il2cpp', 'dump.cs'), encoding='utf-8', errors='replace').read().split('\n')
sigs = {}; enums = set()
rva = None
SIG = re.compile(r'^\s*(?:\[[^\]]*\]\s*)*(?:public |private |protected |internal )?(?:static |abstract |virtual |override |sealed |extern |new |unsafe )*([\w\.<>\[\],\?\` ]+?) ([\w\.<>`\[\]]+)\((.*)\)\s*(?:\{ \}|;)')
def split_args(a):
    out, d, cur = [], 0, ''
    for ch in a:
        if ch in '<[(': d += 1
        if ch in '>])': d -= 1
        if ch == ',' and d == 0: out.append(cur); cur = ''
        else: cur += ch
    if cur.strip(): out.append(cur)
    return out
for i, l in enumerate(lines):
    m = re.search(r'enum (\w+)(?: : \w+)? // TypeDefIndex', l)
    if m and not l.lstrip().startswith(('//', '[')): enums.add(m.group(1))
    m = re.search(r'// RVA: 0x([0-9A-Fa-f]+) Offset', l)
    if m: rva = int(m.group(1), 16); sig_line = l; k = i
    else: continue
    # signature may be on the same line (before the comment) or the next line
    cand = [l.split('//')[0]] + lines[i + 1:i + 3]
    for c in cand:
        s = SIG.match(c.strip() + ('' if c.strip().endswith(('{ }', ';')) else ''))
        if s:
            ps = []
            for p in split_args(s.group(3)):
                p = p.strip()
                p = re.sub(r'^(ref |out |in |params )', lambda mm: mm.group(1), p)
                t = p.rsplit(' ', 1)[0] if ' ' in p else p
                ps.append(t.strip())
            sigs[str(rva)] = {'p': ps, 'r': s.group(1).strip().split(' ')[-1]}
            break
json.dump({'sigs': sigs, 'enums': sorted(enums)}, open(os.path.join(ROOT, 'out', 'sigs.json'), 'w'))
print(len(sigs), len(enums))
