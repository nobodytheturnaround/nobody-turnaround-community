# Builds out/icall_protos.tsv (icall function pointer address -> prototype) for gscripts/TypeIcalls.java.
# Without prototypes Ghidra drops small arguments (e.g. the bool of GameObject.SetActive) from decompiled icall calls.
import re,os,json,collections
W='d:/Games/Nobody The turn around/work/'
D=W+'out/decomp2/classes/'
dat={}
rx=re.compile(r'if \(DAT_([0-9a-f]+) == \(code \*\)0x0\) \{.*?FUN_180117fa0\(\s*"([^"]+)"\s*\).*?DAT_\1 = pcVar\d+;\s*\}',re.S)
for f in os.listdir(D):
    if f.endswith('.c'):
        for m in rx.finditer(open(D+f,encoding='utf-8',errors='replace').read()): dat[m.group(1)]=m.group(2)
sj=json.load(open(W+'out/il2cpp/script.json',encoding='utf-8'))
by=collections.defaultdict(list)
for m in sj.get('ScriptMethod') or sj:
    if '$$' in m['Name']: by[m['Name']].append(m['Signature'])
def split_params(s):
    out=[];d=0;cur=''
    for ch in s:
        if ch in '<(': d+=1
        if ch in '>)': d-=1
        if ch==',' and d==0: out.append(cur.strip());cur=''
        else: cur+=ch
    if cur.strip(): out.append(cur.strip())
    return out
rows=[]
for a,name in dat.items():
    m=re.match(r'^([\w\.`<>]+?)::(\w+)\((.*)\)$',name)
    if not m: continue
    cls,mn,ps=m.groups(); ic=len([x for x in ps.split(',') if x.strip()]) if ps.strip() else 0
    for sig in by.get(cls+'$$'+mn,[]):
        mm=re.match(r'^(.*?)\s*(\w+)\s*\((.*)\);$',sig); pr=split_params(mm.group(3))
        if pr and 'MethodInfo' in pr[-1]: pr=pr[:-1]
        inst=bool(pr) and pr[0].endswith('__this')
        if len(pr)-(1 if inst else 0)==ic: rows.append((a,mm.group(1).strip(),';'.join(pr)));break
open(W+'out/icall_protos.tsv','w',encoding='utf-8').write(''.join(f'{a}\t{r}\t{p}\n' for a,r,p in rows))
print(len(rows),'prototypes')
