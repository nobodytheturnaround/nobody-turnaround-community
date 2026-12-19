import struct,functools
DLL=r'd:\Games\Nobody The turn around\Nobody.The.Turnaround.Build.9972893\GameAssembly.dll'
@functools.lru_cache(1)
def _load():
    d=open(DLL,'rb').read()
    pe=struct.unpack_from('<I',d,0x3c)[0]
    n=struct.unpack_from('<H',d,pe+6)[0]; opt=struct.unpack_from('<H',d,pe+20)[0]
    base=struct.unpack_from('<Q',d,pe+24+24)[0]
    secs=[]
    o=pe+24+opt
    for i in range(n):
        vs,va,rs,ro=struct.unpack_from('<IIII',d,o+8+40*i)[0:4]
        secs.append((va,vs,ro,rs))
    return d,base,secs
def read(va,n=4):
    d,base,secs=_load()
    r=va-base
    for sva,vs,ro,rs in secs:
        if sva<=r<sva+max(vs,rs):
            off=ro+r-sva
            return d[off:off+n] if r-sva<rs else b'\0'*n
    return None
def f32(va):
    b=read(va,4); return struct.unpack('<f',b)[0] if b else None
if __name__=='__main__':
    for a in (0x182367380,0x182367384,0x182367388,0x18236738c): print(hex(a),f32(a),read(a).hex())
