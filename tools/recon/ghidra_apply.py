# Jython: name functions from Il2CppDumper script.json (no struct types)
import json
from ghidra.program.model.symbol import SourceType
args=getScriptArgs()
data=json.load(open(args[0]))
fm=currentProgram.getFunctionManager(); base=currentProgram.getImageBase()
n=0
for m in data["ScriptMethod"]:
    a=base.add(m["Address"]); name=m["Name"].replace(" ","-")
    try:
        f=fm.getFunctionAt(a)
        if f is None: f=createFunction(a,None)
        if f is not None:
            f.setName(name,SourceType.USER_DEFINED); n+=1
    except Exception as e: pass
println("named %d functions"%n)
