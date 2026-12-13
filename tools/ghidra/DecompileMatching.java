import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import java.io.*;
import java.util.regex.Pattern;

public class DecompileMatching extends GhidraScript {
    @Override
    public void run() throws Exception {
        Pattern p = Pattern.compile(getScriptArgs()[0]);
        File out = new File(getScriptArgs()[1]);
        DecompInterface di = new DecompInterface();
        di.openProgram(currentProgram);
        try (PrintWriter w = new PrintWriter(new FileWriter(out))) {
            int n = 0;
            for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
                if (!p.matcher(f.getName()).find()) continue;
                DecompileResults r = di.decompileFunction(f, 120, monitor);
                w.println("// ==== " + f.getName() + " @ " + f.getEntryPoint());
                w.println(r.decompileCompleted() ? r.getDecompiledFunction().getC() : "// decompile failed: " + r.getErrorMessage());
                n++;
            }
            println("decompiled " + n);
        }
    }
}
