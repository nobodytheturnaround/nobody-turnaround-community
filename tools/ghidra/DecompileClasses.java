import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import java.io.*;
import java.nio.file.*;
import java.util.*;

public class DecompileClasses extends GhidraScript {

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
        int n = 0, fail = 0;
        for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
            String name = f.getName();
            int i = name.indexOf("$$");
            if (i < 0) continue;
            String full = name.substring(0, i);
            String top = resolveTop(full, cls);
            if (top == null) continue;
            PrintWriter w = ws.get(top);
            if (w == null) { w = new PrintWriter(new FileWriter(outDir + "/" + top + ".c")); ws.put(top, w); }
            DecompileResults r = di.decompileFunction(f, 30, monitor);
            w.println("// ==== " + name + " @ " + f.getEntryPoint());
            if (r.decompileCompleted()) w.println(r.getDecompiledFunction().getC()); else { w.println("// decompile failed"); fail++; }
            n++;
            if (n % 500 == 0) { println("progress " + n); for (PrintWriter x : ws.values()) x.flush(); }
        }
        for (PrintWriter x : ws.values()) x.close();
        println("decompiled " + n + " failed " + fail);
    }
}
