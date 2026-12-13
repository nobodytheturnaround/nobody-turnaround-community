import subprocess, time, struct, sys, os, ctypes, ctypes.wintypes as wt
exe=r"d:\Games\Nobody The turn around\Nobody.The.Turnaround.Build.9972893\Nobody.exe"
out=r"d:\Games\Nobody The turn around\work\out\global-metadata.dumped.dat"
class P:
    pid=int(sys.argv[1])
    def poll(s): return None if os.system(f'tasklist /fi "pid eq {s.pid}" | find "{s.pid}" >nul')==0 else 1
    def terminate(s): pass
p=P()
print("pid",p.pid)
k=ctypes.windll.kernel32
k.OpenProcess.restype=ctypes.c_void_p
class MBI(ctypes.Structure):
    _fields_=[("Base",ctypes.c_void_p),("AB",ctypes.c_void_p),("AP",wt.DWORD),("pad",wt.DWORD),("Size",ctypes.c_size_t),("State",wt.DWORD),("Prot",wt.DWORD),("Type",wt.DWORD),("pad2",wt.DWORD)]
MAGIC=b"\xAF\x1B\xB1\xFA"
def scan(h):
    addr=0; found=[]
    mbi=MBI()
    while addr<0x7fffffffffff:
        if not k.VirtualQueryEx(ctypes.c_void_p(h),ctypes.c_void_p(addr),ctypes.byref(mbi),ctypes.sizeof(mbi)): break
        if mbi.State==0x1000 and mbi.Prot&0xFF and not mbi.Prot&0x101 and mbi.Size>0x1000:
            buf=ctypes.create_string_buffer(mbi.Size); n=ctypes.c_size_t()
            if k.ReadProcessMemory(ctypes.c_void_p(h),ctypes.c_void_p(mbi.Base),buf,mbi.Size,ctypes.byref(n)):
                d=buf.raw[:n.value]; i=d.find(MAGIC)
                while i!=-1:
                    ver=struct.unpack_from("<i",d,i+4)[0]
                    if 20<=ver<=31:
                        hd=struct.unpack_from("<64i",d,i)
                        end=max(hd[k2]+hd[k2+1] for k2 in range(2,60,2) if 0<hd[k2]<0x10000000 and 0<=hd[k2+1]<0x10000000)
                        found.append((mbi.Base,i,ver,end,d[i:i+end]))
                    i=d.find(MAGIC,i+1)
        addr=(mbi.Base or 0)+mbi.Size
    return found
h=k.OpenProcess(0x1F0FFF,False,p.pid)
for t in range(3):
    time.sleep(2)
    if p.poll() is not None: print("exited",p.returncode); break
    try:
        f=scan(h)
    except Exception as e: print(e); continue
    print(t,[ (hex(a),v,e) for a,_,v,e,_ in f])
    good=[x for x in f if len(x[4])==x[3] and x[3]>1000000]
    if good:
        g=max(good,key=lambda x:x[3]); open(out,"wb").write(g[4]); print("saved",len(g[4]),"ver",g[2]); break
p.terminate()
