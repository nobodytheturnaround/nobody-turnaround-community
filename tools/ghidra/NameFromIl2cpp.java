import com.google.gson.*;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.SourceType;
import java.io.FileReader;

public class NameFromIl2cpp extends GhidraScript {
    @Override
    public void run() throws Exception {
        String path = getScriptArgs()[0];
        JsonObject root = JsonParser.parseReader(new FileReader(path)).getAsJsonObject();
        JsonArray ms = root.getAsJsonArray("ScriptMethod");
        Address base = currentProgram.getImageBase();
        int n = 0, bad = 0;
        for (JsonElement e : ms) {
            JsonObject o = e.getAsJsonObject();
            try {
                Address a = base.add(o.get("Address").getAsLong());
                String name = o.get("Name").getAsString().replace(' ', '-');
                Function f = getFunctionAt(a);
                if (f == null) f = createFunction(a, null);
                if (f != null) { f.setName(name, SourceType.USER_DEFINED); n++; } else bad++;
            } catch (Exception ex) { bad++; }
        }
        println("named " + n + " functions, failed " + bad);
    }
}
