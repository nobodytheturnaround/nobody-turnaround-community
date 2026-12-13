import ctypes,sys,struct,ctypes.wintypes as wt
exec(open('dump_meta.py').read().split("def scan")[0].split("p=subprocess")[0].replace("import subprocess, time, struct, sys, os, ctypes, ctypes.wintypes as wt",""),globals()) if False else None
k=ctypes.windll.kernel32; k.OpenProcess.restype=ctypes.c_void_p
class MBI(ctypes.Structure):
    _fields_=[("Base",ctypes.c_void_p),("AB",ctypes.c_void_p),("AP",wt.DWORD),("pad",wt.DWORD),("Size",ctypes.c_size_t),("State",wt.DWORD),("Prot",wt.DWORD),("Type",wt.DWORD),("pad2",wt.DWORD)]
pid=int(sys.argv[1]); h=k.OpenProcess(0x1F0FFF,False,pid)
needles=[b"Assembly-CSharp.dll\0",b"UnityEngine.CoreModule.dll\0",b"discord",b"Discord"]
addr=0;mbi=MBI()
while addr<0x7fffffffffff:
    if not k.VirtualQueryEx(ctypes.c_void_p(h),ctypes.c_void_p(addr),ctypes.byref(mbi),ctypes.sizeof(mbi)):break
    if mbi.State==0x1000 and mbi.Prot&0xFF and not mbi.Prot&0x101:
        buf=ctypes.create_string_buffer(mbi.Size);n=ctypes.c_size_t()
        if k.ReadProcessMemory(ctypes.c_void_p(h),ctypes.c_void_p(mbi.Base),buf,mbi.Size,ctypes.byref(n)):
            d=buf.raw[:n.value]
            for nd in needles:
                c=d.count(nd)
                if c: i=d.find(nd); print(hex(mbi.Base),mbi.Size,hex(mbi.Prot),mbi.Type,nd,c,d[max(0,i-30):i+90])
    addr=(mbi.Base or 0)+mbi.Size
