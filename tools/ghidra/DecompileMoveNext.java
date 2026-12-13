import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.address.*;
import ghidra.program.model.symbol.*;
import java.io.*;
import java.nio.file.*;
import java.util.*;

public class DecompileMoveNext extends GhidraScript {

    private static String resolveTop(String full, Set<String> cls) {
        String[] p = full.split("\\.");
        for (int k = 0; k < Math.min(3, p.length); k++) if (cls.contains(p[k])) return p[k];
        return null;
    }
    @Override
    public void run() throws Exception {
        Set<String> cls = new HashSet<>(Files.readAllLines(Paths.get(getScriptArgs()[0])));
        String outDir = getScriptArgs()[1];
        DecompInterface di = new DecompInterface();
        di.openProgram(currentProgram);
        Map<String, PrintWriter> ws = new HashMap<>();
        int n = 0;
        for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
            String name = f.getName();
            if (!name.endsWith("$$MoveNext")) continue;
            String full = name.substring(0, name.indexOf("$$"));
            String top = resolveTop(full, cls);
            if (top == null) continue;
            // find callee(s) of the thunk
            Set<Function> callees = f.getCalledFunctions(monitor);
            for (Function c : callees) {
                if (c.getName().contains("$$") && !c.getName().startsWith("FUN_")) continue;
                PrintWriter w = ws.get(top);
                if (w == null) { w = new PrintWriter(new FileWriter(outDir + "/" + top + ".async.c")); ws.put(top, w); }
                DecompileResults r = di.decompileFunction(c, 60, monitor);
                w.println("// ==== " + name + " -> " + c.getName() + " @ " + c.getEntryPoint());
                w.println(r.decompileCompleted() ? r.getDecompiledFunction().getC() : "// decompile failed");
                n++;
            }
        }
        for (PrintWriter x : ws.values()) x.close();
        println("async bodies decompiled " + n);
    }
}
