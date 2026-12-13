import UnityPy,os,re,json,sys
bd='d:/Games/Nobody The turn around/Nobody.The.Turnaround.Build.9972893/Nobody_Data/StreamingAssets/aa/Windows/StandaloneWindows64/'
pat=re.compile(sys.argv[1],re.I)
out=sys.argv[2]
res={}
files=sorted(os.listdir(bd))
for i,f in enumerate(files):
    try: env=UnityPy.load(bd+f)
    except Exception: continue
    for k in env.container.keys():
        if pat.search(k): res.setdefault(f,[]).append(k)
    if i%100==0:
        json.dump(res,open(out,'w'),indent=1); print(i,len(res),flush=True)
json.dump(res,open(out,'w'),indent=1); print('done',len(res),flush=True)
