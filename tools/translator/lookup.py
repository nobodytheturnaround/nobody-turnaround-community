import json, pefile, struct
s=json.load(open('out/il2cpp/script.json',encoding='utf-8'))['ScriptString']
by={e['Address']:e['Value'] for e in s}
for rva in (0x26dedf8,0x26f54a0,0x27065d8,0x26dad80,0x26d6c60,0x270fd88,0x26fef50,0x26f4c50):
    v=by.get(rva) or by.get(0x180000000+rva)
    print(hex(rva), ascii(v))
print(len(s), hex(s[0]['Address']))
pe=pefile.PE('Nobody.The.Turnaround.Build.9972893/GameGuard.dll') if False else pefile.PE('d:/Games/Nobody The turn around/Nobody.The.Turnaround.Build.9972893/GameAssembly.dll')
for va in (0x182366608,0x182365d78,0x182366220):
    off=pe.get_offset_from_rva(va-pe.OPTIONAL_HEADER.ImageBase)
    d=open('d:/Games/Nobody The turn around/Nobody.The.Turnaround.Build.9972893/GameAssembly.dll','rb').read()[off:off+8]
    print(hex(va), struct.unpack('<f',d[:4])[0], struct.unpack('<d',d)[0])
