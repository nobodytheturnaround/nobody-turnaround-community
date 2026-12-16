# Builds out/all_fields.json: class name (as in dump.cs, namespace-qualified when it has one) -> {"base": str|None, "f": {offset: field}}
import re,json
W='d:/Games/Nobody The turn around/work/'
dump=open(W+'out/il2cpp/dump.cs',encoding='utf-8').read().split('\n')
res={};ns='';i=0
while i<len(dump):
    l=dump[i]
    if l.startswith('// Namespace:'):
        ns=l[len('// Namespace:'):].strip()
    m=re.match(r'^(?:public |internal |private |protected )?(?:sealed |static |abstract |readonly |unsafe )*(class|struct) ([\w.<>,`]+)(?: : ([\w.<>,` ]+?))?(?: //.*)?$',l)
    if m:
        kind=m.group(1); name=m.group(2); base=(m.group(3) or '').split(',')[0].strip() or None
        key=(ns+'.'+name) if ns and '.' not in name else name
        if ns and '.' in name: key=ns+'.'+name if False else name
        f={};tt={}
        j=i+1
        while j<len(dump) and not dump[j].startswith('}'):
            fm=re.match(r'^\t(?:public|private|internal|protected)(?: readonly)? ([^\n(]+?) (\w+); // (0x[0-9A-F]+)\s*$',dump[j])
            if fm and 'static ' not in dump[j]: f[int(fm.group(3),16)]=fm.group(2); tt[int(fm.group(3),16)]=fm.group(1)
            j+=1
        res[key]={'base':base,'f':f,'t':tt,'k':kind}
        i=j
    i+=1
json.dump(res,open(W+'out/all_fields.json','w',encoding='utf-8'))
print(len(res))
