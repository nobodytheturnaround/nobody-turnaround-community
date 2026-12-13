import com.google.gson.*;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.data.*;
import ghidra.program.model.symbol.SourceType;
import java.io.*;
import java.util.*;

public class ApplyIl2cppMeta extends GhidraScript {
    @Override
    public void run() throws Exception {
        JsonObject root = JsonParser.parseReader(new InputStreamReader(new FileInputStream(getScriptArgs()[0]), "UTF-8")).getAsJsonObject();
        Address base = currentProgram.getImageBase();
        DataTypeManager dtm = currentProgram.getDataTypeManager();
        int n = 0, typed = 0, strs = 0, mm = 0;
        for (JsonElement e : root.getAsJsonArray("ScriptMetadata")) {
            JsonObject o = e.getAsJsonObject();
            try {
                Address a = base.add(o.get("Address").getAsLong());
                String name = o.get("Name").getAsString().replace(' ', '-');
                createLabel(a, name, true, SourceType.USER_DEFINED); n++;
                if (o.has("Signature") && !o.get("Signature").isJsonNull()) {
                    String t = o.get("Signature").getAsString().replace("*", " *").replace("  ", " ").trim();
                    boolean ptr = t.endsWith(" *");
                    String bt = ptr ? t.substring(0, t.length() - 2).trim() : t;
                    List<DataType> dts = new ArrayList<>();
                    dtm.findDataTypes(bt, dts);
                    if (dts.size() == 1) {
                        DataType dt = ptr ? dtm.getPointer(dts.get(0)) : dts.get(0);
                        try { clearListing(a, a.add(Math.max(dt.getLength(), 1) - 1)); createData(a, dt); typed++; } catch (Exception ex) {}
                    }
                }
            } catch (Exception ex) {}
        }
        for (JsonElement e : root.getAsJsonArray("ScriptString")) {
            JsonObject o = e.getAsJsonObject();
            try {
                Address a = base.add(o.get("Address").getAsLong());
                String v = o.get("Value").getAsString();
                String lab = "STR_" + v.replaceAll("[^A-Za-z0-9]", "_");
                if (lab.length() > 40) lab = lab.substring(0, 40);
                createLabel(a, lab + "_" + Long.toHexString(o.get("Address").getAsLong()), true, SourceType.USER_DEFINED);
                setEOLComment(a, v); strs++;
            } catch (Exception ex) {}
        }
        for (JsonElement e : root.getAsJsonArray("ScriptMetadataMethod")) {
            JsonObject o = e.getAsJsonObject();
            try {
                Address a = base.add(o.get("Address").getAsLong());
                createLabel(a, o.get("Name").getAsString().replace(' ', '-'), true, SourceType.USER_DEFINED); mm++;
            } catch (Exception ex) {}
        }
        println("labels " + n + " typed " + typed + " strings " + strs + " methodrefs " + mm);
    }
}
