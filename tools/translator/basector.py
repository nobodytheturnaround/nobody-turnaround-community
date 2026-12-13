import re, os, sys
root = sys.argv[1]
files = []
for dp,_,fs in os.walk(root):
    for f in fs:
        if f.endswith('.cs'): files.append(os.path.join(dp,f))
src = {p: open(p,encoding='utf-8').read() for p in files}
CLS = re.compile(r'\bclass\s+(\w+)(?:<[^>]*>)?\s*(?::\s*([\w.<>, ]+))?\s*\n?\s*\{?')
def split_args(s):
    out=[];d=0;cur=''
    for ch in s:
        if ch in '<([': d+=1
        if ch in '>)]': d-=1
        if ch==',' and d==0: out.append(cur.strip()); cur=''
        else: cur+=ch
    if cur.strip(): out.append(cur.strip())
    return out
ctors = {}  # class -> list of param lists [(type,name)]
bases = {}
for p,s in src.items():
    for m in re.finditer(r'\bclass\s+(\w+)(?:<[^>{]*>)?(?:\s*:\s*([^\n{]+))?', s):
        name=m.group(1); base=(m.group(2) or '').split(',')[0].strip()
        base=re.sub(r'<.*','',base)
        bases[name]=base
    for m in re.finditer(r'\b(?:public|protected|internal|private)\s+(\w+)\(([^)]*)\)\s*(:\s*base\([^)]*\))?\s*\n?\s*\{', s):
        ps=[tuple(a.rsplit(' ',1)) if ' ' in a else ('',a) for a in split_args(m.group(2))]
        ctors.setdefault(m.group(1),[]).append([(a[0].split()[-1] if a[0] else '',a[1]) for a in ps])
changed=0
for p,s in src.items():
    def fix(m):
        name=m.group(2); params=split_args(m.group(3))
        base=bases.get(name,'')
        bc=ctors.get(base)
        if not bc or any(len(c)==0 for c in bc): return m.group(0)
        names=[a.rsplit(' ',1)[-1] for a in params]
        best=None
        for c in bc:
            if all(n in names for _,n in c): best=c; break
        if best is None: best=bc[0]
        args=[n if n in names else 'default' for _,n in best]
        return '%s%s(%s) : base(%s)%s' % (m.group(1),name,m.group(3),', '.join(args),m.group(4))
    new=re.sub(r'(\b(?:public|protected|internal|private)\s+)(\w+)\(([^)]*)\)(?!\s*:)(\s*\n?\s*\{)',fix,s)
    # only apply where ctor name is a class with a base (fix returns unchanged otherwise)
    if new!=s:
        open(p,'w',encoding='utf-8',newline='\n').write(new); changed+=1
print('changed',changed)
