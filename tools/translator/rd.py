import pefile, struct, sys
dll='d:/Games/Nobody The turn around/Nobody.The.Turnaround.Build.9972893/GameAssembly.dll'
pe=pefile.PE(dll); data=open(dll,'rb').read()
for a in sys.argv[1:]:
    va=int(a,16); off=pe.get_offset_from_rva(va-pe.OPTIONAL_HEADER.ImageBase)
    b=data[off:off+8]
    print(a, 'float',struct.unpack('<f',b[:4])[0],'int',struct.unpack('<i',b[:4])[0],'double',struct.unpack('<d',b)[0])
