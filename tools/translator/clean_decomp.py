import re, json, os, sys
W=r'd:/Games/Nobody The turn around/work/'
# ---------- parse dump.cs ----------
types={}   # name -> dict(base, fields{offset:(name,type)}, statics{name:(type)}, methods)
cur=None
for line in open(W+'out/il2cpp/dump.cs',encoding='utf8',errors='replace'):
    m=re.match(r'^(?:public |internal |private |protected )?(?:sealed |abstract |static )*(class|struct|enum|interface) (\S+?)(?: : ([^/{]+?))?(?: //.*)?$',line.rstrip())
    if m and 'TypeDefIndex' in line:
        name=m.group(2); base=(m.group(3) or '').split(',')[0].strip()
        cur=types.setdefault(name,{'kind':m.group(1),'base':base,'fields':{},'statics':{}}); continue
    if cur is None: continue
    f=re.match(r'^\t(?:\[[^\]]*\]\s*)*(?:public|private|protected|internal)(?: static| const| readonly)* ([^\s(]+(?:<[^>]*>)?(?:\[\])?) (\w+)(?: = [^;]*)?; // 0x([0-9A-Fa-f]+)',line.rstrip())
    if f:
        t,n,off=f.group(1),f.group(2),int(f.group(3),16)
        if ' static ' in line.split('//')[0] : cur['statics'][n]=(t,off)
        else: cur['fields'][off]=(n,t)
def field_at(cls,off):
    seen=0
    while cls and cls in types and seen<20:
        t=types[cls]
        if off in t['fields']: return t['fields'][off]
        cls=t['base'].split('<')[0].strip(); seen+=1
    return None
# ---------- script.json ----------
sj=json.load(open(W+'out/il2cpp/script.json',encoding='utf8'))
strs={m['Address']:m['Value'] for m in sj['ScriptString']}
meta={m['Address']:m['Name'] for m in sj['ScriptMetadata']}
metam={m['Address']:m['Name'] for m in sj.get('ScriptMetadataMethod',[])}
def datname(addr):
    a=addr-0x180000000
    if a in strs: return json.dumps(strs[a],ensure_ascii=False)
    if a in meta: return meta[a].replace('_TypeInfo','').replace('_var_','')
    if a in metam: return metam[a]
    return None
# ---------- cleaning ----------
def strip_blocks(txt):
    # remove IL2CPP "class init" blocks:  if (DAT_x == '\0') { ... DAT_x = '\x01'; }
    out=[];lines=txt.split('\n');i=0
    while i<len(lines):
        l=lines[i]
        m=re.match(r'^(\s*)if \(DAT_[0-9a-f]+ == \'\\0\'\) \{\s*$',l)
        if m:
            ind=m.group(1); j=i+1
            while j<len(lines) and not re.match('^'+ind+r'\}\s*$',lines[j]): j+=1
            i=j+1; continue
        m=re.match(r'^(\s*)if \(\(\*\(byte \*\)\(DAT_[0-9a-f]+ \+ 0x12f\) & 2\) != 0\) && \(\*\(int \*\)\(DAT_[0-9a-f]+ \+ 0xe0\) == 0\)\) \{\s*$',l) or re.match(r'^(\s*)if \(\(\(\*\(byte \*\)\(DAT_[0-9a-f]+ \+ 0x12f\) & 2\) != 0\) && \(\*\(int \*\)\(DAT_[0-9a-f]+ \+ 0xe0\) == 0\)\) \{\s*$',l)
        if m:
            ind=m.group(1); j=i+1
            while j<len(lines) and not re.match('^'+ind+r'\}\s*$',lines[j]): j+=1
            i=j+1; continue
        # null-check scaffolding: if (x == 0) { FUN_18015bce0(); }
        m=re.match(r'^(\s*)if \(.*== (?:0|\(.*\)0x0)\) \{\s*$',l)
        if m and i+3<len(lines):
            body=[x.strip() for x in lines[i+1:i+4]]
            body=[b for b in body if not b.startswith('/*')]
            if body and body[0] in ('FUN_18015bce0();',) and (len(body)>1 and body[1]=='}'):
                j=i+1
                while not re.match('^'+m.group(1)+r'\}\s*$',lines[j]): j+=1
                i=j+1; continue
        out.append(l); i+=1
    return '\n'.join(out)
def icalls(txt):
    names={}
    pat=re.compile(r'[ \t]*if \(DAT_([0-9a-f]+) == \(code \*\)0x0\) \{.*?FUN_180117fa0\(\s*"([^"]+)"\s*\).*?DAT_\1 = pcVar\d+;\s*\}\n?',re.S)
    def rep(m):
        n=m.group(2); n=re.sub(r'\(.*\)','',n).replace('::','.'); names[m.group(1)]=n; return ''
    txt=pat.sub(rep,txt)
    txt=re.sub(r'\(\*DAT_([0-9a-f]+)\)\(',lambda m:(names.get(m.group(1),'icall_'+m.group(1)))+'(',txt)
    return txt
def clean(txt,cls):
    txt=re.sub(r'/\*.*?\*/','',txt,flags=re.S)
    txt=icalls(txt)
    txt=strip_blocks(txt)
    txt=re.sub(r'FUN_18015bce0\(\);\n?','',txt)
    # this fields
    def fld(m):
        off=int(m.group(2),16); f=field_at(cls,off)
        return f"this.{f[0]}" if f else m.group(0)
    txt=re.sub(r'\*\((?:[A-Za-z0-9_ ]+\s*\*?)\)\((param_1) \+ (0x[0-9a-fA-F]+)\)',fld,txt)
    txt=re.sub(r'\*\(\s*[A-Za-z0-9_ ]+ \*\)\((param_1) \+ (0x[0-9a-fA-F]+)\)',fld,txt)
    # DAT names
    def dat(m):
        n=datname(int(m.group(1),16)); return n if n else m.group(0)
    txt=re.sub(r'DAT_(18[0-9a-f]{7})',dat,txt)
    # nicer calls
    txt=re.sub(r'\b([A-Za-z0-9]+(?:_[A-Za-z0-9]+)*)__([A-Za-z_<>0-9]+)\(',lambda m: m.group(1).replace('_','.')+'.'+m.group(2)+'(',txt)
    txt=re.sub(r'\(0\)|,0,0\)|,0\)',lambda m:m.group(0),txt)
    txt=re.sub(r'(?m)^\s*(?:longlong|undefined\d*|char|int|uint|ulonglong|byte|code|float|bool|wchar_t|short|ushort|ulong|double|float10|undefined)(?: \*)* ?\*?[A-Za-z_0-9]+(?:\[\d+\])?;\s*$\n?','',txt)
    txt=re.sub(r'(?m)^\s*(?:local_|uStack_)[0-9a-z_]+ = 0;\s*$\n?','',txt)
    txt=re.sub(r'\n\s*\n+','\n',txt)
    return txt
if __name__=='__main__':
    srcdir=W+'out/decomp/classes/'; outdir=W+'out/clean/'
    names=[a for a in sys.argv[1:]] or sorted({f.split('.')[0] for f in os.listdir(srcdir)})
    tot_in=tot_out=0
    for n in names:
        parts=[]
        for suf in ('.c','.async.c'):
            p=srcdir+n+suf
            if os.path.exists(p):
                raw=open(p,encoding='utf8',errors='replace').read(); tot_in+=len(raw); parts.append(clean(raw,n))
        res='\n'.join(parts); tot_out+=len(res)
        open(outdir+n+'.txt','w',encoding='utf8').write(res)
    print('classes',len(names),'in',tot_in//1024,'KB out',tot_out//1024,'KB')
