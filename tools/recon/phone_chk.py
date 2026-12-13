import os,re
A=r'd:\Games\Nobody The turn around\work\UnityProject4\ExportedProject\Assets'
g={}
for dp,_,fs in os.walk(A):
    for f in fs:
        if f.endswith('.meta'):
            m=re.search(r'guid: (\w{32})',open(os.path.join(dp,f),encoding='utf-8',errors='ignore').read(300))
            if m: g[m.group(1)]=os.path.join(dp,f)[:-5]
t=open(A+r'\Res\Prefab\ui\PhonePanel.prefab',encoding='utf-8').read()
for m in re.finditer(r'm_Script: \{fileID: (-?\d+), guid: (\w{32})',t):
    if m.group(2) not in g:
        s=t[max(0,t.rfind('--- !u!',0,m.start())):m.start()+200]
        print(m.group(0)); print(s[:700]); print('=====')
print('known guid d3e7:', g.get('d3e719b59ab71ba3f6b398058c866280'))
