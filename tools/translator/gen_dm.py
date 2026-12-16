# Generates DataManager.LoadXxx bodies from the decompile (regular "read json list -> fill dictionary/list" pattern).
import re,json,sys,io
W='d:/Games/Nobody The turn around/work/'
dec=open(W+'out/decomp2/classes/DataManager.c',encoding='utf-8').read()
strs={}
for e in json.load(open(W+'out/il2cpp/stringliteral.json',encoding='utf-8')):
    strs[e['address'].lower().replace('0x','').lstrip('0')]=e['value']
dump=open(W+'out/il2cpp/dump.cs',encoding='utf-8').read().split('\n')
cls={}
i=0
while i<len(dump):
    m=re.match(r'^(?:public |internal )?(?:sealed |static |abstract )*class (\w+)\b',dump[i])
    if m and m.group(1) not in cls:
        name=m.group(1); fields={}
        j=i+1
        while j<len(dump) and not dump[j].startswith('}'):
            fm=re.match(r'^\t(?:public|private|internal|protected)(?: readonly)? [\w<>\[\],. ]+? (\w+); // (0x[0-9A-F]+)',dump[j])
            if fm: fields[int(fm.group(2),16)]=fm.group(1)
            j+=1
        cls[name]=fields; i=j
    i+=1
src=open(W+'CompileProject/Assets/Scripts/Assembly-CSharp/FrameWork/DataManager.cs',encoding='utf-8').read()
ftype={}
for m in re.finditer(r'\n\t\t(?:public|internal|private|protected) ((?:Dictionary|List)<[^>]+>) (\w+);',src):
    ftype[m.group(2)]=m.group(1)
funcs=re.split(r'\n(?=// ==== FrameWork\.DataManager\$\$)',dec)
out={};skipped={}
for f in funcs:
    m=re.match(r'// ==== FrameWork\.DataManager\$\$(Load\w+) ',f)
    if not m: continue
    n=m.group(1)
    lists=sorted(set(re.findall(r'System_Collections_Generic_List<(\w+)>_TypeInfo',f)))
    dics=[d for d in dict.fromkeys(re.findall(r'\(__this->fields\)\.(\w+)',f)) if d!='fullpath']
    sl=re.findall(r'STR_\w+?_([0-9a-f]{6,7})\b',f)
    if len(lists)!=1 or len(dics)!=1 or dics[0] not in ftype or len(set(sl))!=1:
        skipped[n]='shape lists=%s dics=%s strs=%d'%(lists,dics,len(set(sl)));continue
    T=lists[0];D=dics[0];ft=ftype[D]
    if ft.startswith('List<'):
        et=ft[5:-1]
        if et=='string': skipped[n]='list of string';continue
        T=et
    fname=strs.get(sl[0].lstrip('0'))
    if fname is None: skipped[n]='nostr';continue
    init=bool(re.search(r'\b%s__Init\('%T,f))
    if ft.startswith('List<'):
        add='%s.Add(c);'%D
    else:
        am=re.search(r'\(\*\(code \*\)\*\w+\)\((\w+),\s*(.*?),\s*\w+(?:,|\))',f[f.find('_Add__'):] if False else f,re.S)
        # find the Add invocation
        am=re.search(r'\(\*\(code \*\)\*puVar\d+\)\(\w+,\s*([^;]*?),\s*(?:\w+),\s*(?:CONCAT71|2|0)',f,re.S)
        if not am:
            am=re.search(r'\(\*\(code \*\)\*puVar\d+\)\(\w+,\s*(\w+),',f)
        key=None
        if am:
            ke=re.sub(r'\s+','',am.group(1))
            if re.match(r'^\w+$',ke):
                am2=re.search(r'\b'+ke+r'\s*=\s*([^;]*);',f)
                if am2: ke=re.sub(r'\s+','',am2.group(1))
            m1=re.match(r'\(\w+->fields\)\.(\w+)$',ke)
            m2=re.match(r'\*\(\w+ \*\)\((?:\w+)\+(0x[0-9a-f]+)\)$',ke.replace('undefined4*','undefined4 *').replace('undefined8*','undefined8 *'))
            m3=re.match(r'\*\(\w+\*\)\(\w+\+(0x[0-9a-f]+)\)$',ke)
            if m1: key=m1.group(1)
            else:
                mm=m2 or m3
                if mm: key=cls.get(T,{}).get(int(mm.group(1),16))
        if not key: skipped[n]='nokey %s'%(am.group(1)[:60].replace('\n',' ') if am else None);continue
        add='%s[c.%s] = c;'%(D,key)
    body=[]
    body.append('\t\t\t// DMGEN: generated from decompile (list file -> %s)'%D)
    body.append('\t\t\t%s.Clear();'%D)
    body.append('\t\t\tList<%s> list = IOHelper.GetData(fullpath + "%s", typeof(List<%s>)) as List<%s>;'%(T,fname,T,T))
    body.append('\t\t\tif (list == null)\n\t\t\t\treturn;')
    body.append('\t\t\tforeach (%s c in list)\n\t\t\t{'%T)
    body.append('\t\t\t\tif (c == null)\n\t\t\t\t\tbreak;')
    if init: body.append('\t\t\t\tc.Init();')
    body.append('\t\t\t\t'+add)
    body.append('\t\t\t}')
    out[n]='\n'.join(body)
json.dump({'out':out,'skipped':skipped},open(W+'out/dm_gen.json','w',encoding='utf-8'),indent=1,ensure_ascii=False)
print(len(out),'generated',len(skipped),'skipped')
for k,v in skipped.items():print(' ',k,v)


# ---- Get* lookups (list linear search / dictionary lookup) ----
getout={};getskip={}
for f in funcs:
    m=re.match(r'// ==== FrameWork\.DataManager\$\$(Get\w+) ',f)
    if not m: continue
    n=m.group(1)
    sm=re.search(r'\n(\w+)_o \*\s*\n?\s*FrameWork_DataManager__'+n+r'\s*\(FrameWork_DataManager_o \*__this,(\w+) (\w+),MethodInfo',f)
    if not sm: getskip[n]='sig';continue
    rtype,ptype,pname=sm.group(1),sm.group(2),sm.group(3)
    fl=[d for d in dict.fromkeys(re.findall(r'\(__this->fields\)\.(\w+)',f))]
    if len(fl)!=1 or fl[0] not in ftype: getskip[n]='fields %s'%fl;continue
    ft=ftype[fl[0]]
    if ft.startswith('List<'):
        T=ft[5:-1]
        om=re.search(r'\*\(int \*\)\(\w+ \+ (0x[0-9a-f]+)\) == '+pname,f)
        if not om or ptype!='int32_t': getskip[n]='listkey';continue
        key=cls.get(T,{}).get(int(om.group(1),16))
        if not key or T!=rtype: getskip[n]='nokey';continue
        getout[n]='\t\t\tif (%s == null)\n\t\t\t\treturn null;\n\t\t\tfor (int i = 0; i < %s.Count; i++)\n\t\t\t{\n\t\t\t\tif (%s[i] == null)\n\t\t\t\t\tbreak;\n\t\t\t\tif (%s[i].%s == %s)\n\t\t\t\t\treturn %s[i];\n\t\t\t}\n\t\t\treturn null;'%(fl[0],fl[0],fl[0],fl[0],key,pname,fl[0])
    elif ft.startswith('Dictionary<'):
        if not re.search(r'TryGetValue|_Dictionary<[^>]*>__get_Item|FindEntry|ContainsKey',f) and 'FUN_' not in f: getskip[n]='dictshape';continue
        V=ft[ft.index(',')+1:-1].strip()
        if V!=rtype: getskip[n]='vtype';continue
        getout[n]='\t\t\t%s v;\n\t\t\tif (%s != null && %s.TryGetValue(%s, out v))\n\t\t\t\treturn v;\n\t\t\treturn null;'%(V,fl[0],fl[0],pname)
print(len(getout),'gets generated',len(getskip),'skipped')
for k,v in getskip.items():print('  GET',k,v)
out.update(getout)

# ---- assemble handwritten DataManager.cs from the base stub ----
base=open(W+'base_stubs/FrameWork/DataManager.cs',encoding='utf-8').read()
def setbody(src,name,body,sig=r'[^\n=;(]*'):
    pat=re.compile(r'(\n\t\t(?:public|internal|private|protected)'+sig+r'\b'+name+r'\([^)]*\)\s*\n\t\t\{)(.*?)(\n\t\t\})',re.S)
    m=pat.search(src)
    if not m: print('nomatch',name);return src
    return src[:m.start()]+m.group(1)+'\n'+body+m.group(3)+src[m.end():]
for n,b in out.items():
    base=setbody(base,n,b)
# constructor: allocate every collection field, set the data path
inits=[]
for m in re.finditer(r'\n\t\t(?:public|internal|private|protected) ((?:Dictionary|List)<[^;]+>) (\w+);',base):
    inits.append('\t\t\t%s = new %s();'%(m.group(2),m.group(1)))
inits.append('\t\t\tfullpath = UnityEngine.Application.streamingAssetsPath + "/T/";')
base=setbody(base,'DataManager','\n'.join(inits),sig=r'[ ]*')
# PreLoadAllConfig / PreLoadAssetData
order=json.load(open(W+'out/dm_order.json')) if False else None
base=setbody(base,'PreLoadAllConfig','\t\t\treturn PreLoadAssetData();')
open(W+'out/dm_base_partial.cs','w',encoding='utf-8').write(base)

order=['LoadWorkConf','LoadStroyEventConf','LoadBodyStateConfig','LoadNightNewEventConfig','LoadCookConfig','LoadCalculatorConfig','LoadWordsPoolConfig','LoadCardSkillConfig','LoadSteelCommonConfig','LoadDoormanCommonConfig','LoadBrickCommonConfig','LoadTravelAgencyConfig','LoadChefCommonConfig','LoadCarWashCommonConfig','LoadExpressageStageAndCubeConfig','LoadBrickPoolConfig','LoadSecurityPoolConfig','LoadPlayerbarkConfig','LoadBriefQuestConfig','LoadItemConfig','LoadItemStallConfig','LoadStallPlaceConfig','LoadHouseConfig','LoadItemCarConfig','LoadMapCoordinateConfig','LoadDistributionTakeOutConfig','LoadChatConfig','LoadnpcBriefConfig','LoadMovingConfig','LoadBasicAttributeLevelUpConfig','LoadbasicExpConfigs','LoadWorkStartConfig','LoadNightLabelConfig','LoadActionJudgeConfig','LoadThinkAloudConfig','LoadDayTaskConfig','LoadLyricConfig','LoadLyricConfig2','LoadLyricConfig3','LoadLyricConfig4','LoadLyricConfig5','LoadLyricConfignv1','LoadLyricConfignv2','LoadLyricConfignv3','LoadFoodConfigInline','LoadClothesConfig','LoadBasicSkillConfig','LoadBasicSkillInfoConfig','LoadGameParamConfig','LoadNewsConfig','LoadGarbageConfig','LoadEventRadomConfig','LoadEventWorkConfig','LoadResultConfig','LoadmajorConfig','LoadBasicLabelConfig','LoadItemToolConfig','CheckisGAGEINAFNWE','LoadLanguageConfig','LoadDialogLanguageConfig','LoadSurTheInternetConfig','LoadAbilityImproveConfigData','LoadZhanBuConfig','LoadWeChatConfig','LoadGarbageOutPutConfig','LoadItemVegetablesConfig','LoadOnlineShopCreditScoreConfig','LoadOnlineShopEvaluateDesConfig','LoadOnlingShopEventConfig','LoadCustomNameConfig','LoadRestuarantMenu','LoadRestuarantBorn','LoadRestuarantConfig','LoadHappyPlayConfig','LoadRecruitEmployeConfig','LoadCarRepairConfig','LoadLocalBaoNewsConfig','LoadRankTargetConfig','LoadSweetConfig','LoadGameAchievement','LoadLoopTaskConfig','LoadEventDocumentConfig']
body='\n'.join('\t\t\t%s();'%o for o in order)
base=base.replace('\t\tprivate ETTask PreLoadAssetData()','\t\tprivate async ETTask PreLoadAssetData()')
base=setbody(base,'PreLoadAssetData',body,sig=r'[^\n=;(]*')
# the inlined FoodConfig loader as a real method
base=base.replace('\t\tprivate void CheckisGAGEINAFNWE()','''\t\tprivate void LoadFoodConfigInline()
\t\t{
\t\t\tfoodConfigs.Clear();
\t\t\tList<FoodConfig> list = IOHelper.GetData(fullpath + "FoodConfig", typeof(List<FoodConfig>)) as List<FoodConfig>;
\t\t\tif (list != null)
\t\t\t\tfoodConfigs.AddRange(list);
\t\t}

\t\tprivate void CheckisGAGEINAFNWE()''')
open(W+'handwritten/Assembly-CSharp/FrameWork/DataManager.cs','w',encoding='utf-8').write(base)
print('written')
