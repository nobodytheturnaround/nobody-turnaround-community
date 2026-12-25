import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.data.*;
import ghidra.program.model.symbol.*;
import java.io.*;
import java.nio.file.*;
import java.util.*;

public class DecompileMoveNextTyped extends GhidraScript {
    @Override
    public void run() throws Exception {
        Set<String> cls = new HashSet<>(Files.readAllLines(Paths.get(getScriptArgs()[0])));
        String outDir = getScriptArgs()[1];
        int limit = getScriptArgs().length > 2 ? Integer.parseInt(getScriptArgs()[2]) : 1000000;
        DecompInterface di = new DecompInterface();
        di.openProgram(currentProgram);
        Map<String, PrintWriter> ws = new HashMap<>();
        int n = 0, typed = 0;
        for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
            String name = f.getName();
            if (!name.endsWith("$$MoveNext")) continue;
            String full = name.substring(0, name.indexOf("$$"));
            String top = null;
            String[] p = full.split("\\.");
            for (int k = 0; k < Math.min(3, p.length); k++) if (cls.contains(p[k])) { top = p[k]; break; }
            if (top == null) continue;
            DataType thisType = null;
            String sn = full.replace(".<", "__").replace(">d__", "_d__").replace('.', '_').replace('/', '_') + "_o";
            java.util.List<DataType> found = new java.util.ArrayList<>();
            currentProgram.getDataTypeManager().findDataTypes(sn, found);
            if (found.isEmpty()) { String sn2 = full.replaceAll("[^A-Za-z0-9_]", "_") + "_o"; currentProgram.getDataTypeManager().findDataTypes(sn2, found); }
            if (!found.isEmpty()) thisType = new PointerDataType(found.get(0));
            else println("no type " + sn);
            for (Function c : f.getCalledFunctions(monitor)) {
                if (c.getName().contains("$$") && !c.getName().startsWith("FUN_")) continue;
                PrintWriter w = ws.get(top);
                if (w == null) { w = new PrintWriter(new FileWriter(outDir + "/" + top + ".asynct.c")); ws.put(top, w); }
                try {
                    if (thisType != null) {
                        int tx = currentProgram.startTransaction("sig");
                        c.updateFunction(null, null, Function.FunctionUpdateType.DYNAMIC_STORAGE_ALL_PARAMS, true, SourceType.USER_DEFINED,
                            new ParameterImpl("__this", thisType, currentProgram),
                            new ParameterImpl("method", new PointerDataType(), currentProgram));
                        currentProgram.endTransaction(tx, true);
                        typed++;
                    }
                } catch (Throwable e) { println("typing failed " + c.getName() + " " + e); }
                DecompileResults r = di.decompileFunction(c, 90, monitor);
                w.println("// ==== " + name + " -> " + c.getName() + " @ " + c.getEntryPoint());
                w.println(r.decompileCompleted() ? r.getDecompiledFunction().getC() : "// decompile failed");
                n++;
            }
            if (n >= limit) break;
        }
        for (PrintWriter x : ws.values()) x.close();
        println("typed async bodies decompiled " + n + " typed " + typed);
    }
}
