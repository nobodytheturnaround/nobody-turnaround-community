import os,re,collections
d=r'out\decomp2\classes'
n=0; lens=[]; pat=collections.Counter()
for f in os.listdir(d):
    if f.endswith('.async.c'): continue
    t=open(os.path.join(d,f),encoding='utf-8',errors='replace').read()
    for part in t.split('// ==== ')[1:]:
        n+=1; lens.append(part.count('\n'))
        if 'goto ' in part: pat['goto']+=1
        if 'FUN_' in part: pat['FUN_']+=1
        if 'switch' in part: pat['switch']+=1
        if 'code *' in part: pat['code*']+=1
        if 'DAT_' in part: pat['DAT_']+=1
        if 'CONCAT' in part: pat['CONCAT']+=1
        if re.search(r'\*\(\w+ \*\)\(',part): pat['ptrarith']+=1
        if re.search(r'FUN_\w+\(\w+_TypeInfo',part): pat['alloc/new']+=1
print(n,'methods; median lines',sorted(lens)[len(lens)//2], 'under30:',sum(1 for l in lens if l<30),'under60:',sum(1 for l in lens if l<60))
print(pat)
