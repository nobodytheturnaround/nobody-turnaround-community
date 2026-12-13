import UnityPy, os, re, json, sys
bd=r'd:/Games/Nobody The turn around/Nobody.The.Turnaround.Build.9972893/Nobody_Data/StreamingAssets/aa/Windows/StandaloneWindows64/'
res={}
for i,f in enumerate(sorted(os.listdir(bd))):
    try:
        env=UnityPy.load(bd+f)
        for k in env.container.keys():
            if re.search(r'menu|feedback|startpanel|mainpanel',k,re.I): res.setdefault(f,[]).append(k)
    except Exception as e: pass
    if i%200==0: print(i,len(res),flush=True)
json.dump(res,open('out/bundle_menu_hits.json','w'),indent=1)
print(len(res))
