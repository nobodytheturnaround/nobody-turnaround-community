import os,re,collections
A=r'd:\Games\Nobody The turn around\work\UnityProject4\ExportedProject\Assets'
guids=open(r'd:\Games\Nobody The turn around\work\out\emptyso_guids.txt').read().strip().split('|')
rx=re.compile('|'.join(guids))
hits=collections.defaultdict(set)
for dp,_,fs in os.walk(A):
    if os.sep+'MonoBehaviour' in dp+os.sep and dp.endswith('MonoBehaviour'): pass
    for f in fs:
        if f.endswith(('.prefab','.unity','.asset')):
            p=os.path.join(dp,f)
            try:
                if os.path.getsize(p)>80*1024*1024: continue
                s=open(p,encoding='utf-8',errors='ignore').read()
            except OSError: continue
            for m in set(rx.findall(s)):
                hits[m].add(os.path.relpath(p,A))
print('guids referenced:',len(hits),'of',len(guids))
for g,v in list(hits.items())[:15]: print(g,len(v),sorted(v)[:3])
