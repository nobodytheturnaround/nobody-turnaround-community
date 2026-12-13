import com.google.gson.*;
import ghidra.app.script.GhidraScript;
import ghidra.app.util.cparser.C.CParserUtils;
import ghidra.app.cmd.function.ApplyFunctionSignatureCmd;
import ghidra.program.model.address.Address;
import ghidra.program.model.data.*;
import ghidra.program.model.symbol.SourceType;
import java.io.*;
import java.nio.file.*;
import java.util.*;

public class ApplyIl2cppTypes extends GhidraScript {
    private static String resolveTop(String full, Set<String> cls) {
        String[] p = full.split("\\.");
        for (int k = 0; k < Math.min(3, p.length); k++) if (cls.contains(p[k])) return p[k];
        return null;
    }
    @Override
    public void run() throws Exception {
        String header = getScriptArgs()[0], json = getScriptArgs()[1];
        Set<String> cls = new HashSet<>(Files.readAllLines(Paths.get(getScriptArgs()[2])));
        DataTypeManager dtm = currentProgram.getDataTypeManager();
        println("parsing header...");
        long t0 = System.currentTimeMillis();
        CParserUtils.parseHeaderFiles(new DataTypeManager[0], new String[]{header}, new String[0], new String[]{"-D_WIN64"}, dtm, monitor);
        println("header parsed in " + (System.currentTimeMillis() - t0) / 1000 + "s");
        JsonObject root = JsonParser.parseReader(new InputStreamReader(new FileInputStream(json), "UTF-8")).getAsJsonObject();
        JsonArray ms = root.getAsJsonArray("ScriptMethod");
        Address base = currentProgram.getImageBase();
        int ok = 0, bad = 0, skipped = 0;
        for (JsonElement e : ms) {
            JsonObject o = e.getAsJsonObject();
            String name = o.get("Name").getAsString();
            int i = name.indexOf("$$");
            if (i < 0 || resolveTop(name.substring(0, i), cls) == null) { skipped++; continue; }
            String sig = o.get("Signature").getAsString();
            try {
                Address a = base.add(o.get("Address").getAsLong());
                FunctionDefinitionDataType def = CParserUtils.parseSignature(null, currentProgram, sig, false);
                if (def == null) { bad++; continue; }
                def.setName(name.replace(' ', '-'));
                new ApplyFunctionSignatureCmd(a, def, SourceType.USER_DEFINED, false, ghidra.app.cmd.function.FunctionRenameOption.RENAME).applyTo(currentProgram);
                ok++;
            } catch (Exception ex) { bad++; }
            if ((ok + bad) % 2000 == 0) println("progress " + (ok + bad) + " ok=" + ok + " bad=" + bad);
        }
        println("signatures applied " + ok + " failed " + bad + " skipped " + skipped);
    }
}
