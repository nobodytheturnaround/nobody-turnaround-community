import ghidra.app.script.GhidraScript;
import ghidra.program.model.data.*;
import ghidra.program.model.address.*;
import java.nio.file.*;
import java.util.*;

// Gives every icall function pointer (DAT_xxx) a proper function prototype so that decompiled calls keep all their arguments.
public class TypeIcalls extends GhidraScript {
    Map<String, DataType> byName = new HashMap<>();

    DataType resolve(String t) {
        t = t.trim();
        int stars = 0;
        while (t.endsWith("*")) { stars++; t = t.substring(0, t.length() - 1).trim(); }
        DataType base;
        switch (t) {
            case "void": base = VoidDataType.dataType; break;
            case "bool": base = BooleanDataType.dataType; break;
            case "int32_t": case "int": base = IntegerDataType.dataType; break;
            case "uint32_t": case "uint": base = UnsignedIntegerDataType.dataType; break;
            case "float": base = FloatDataType.dataType; break;
            case "double": base = DoubleDataType.dataType; break;
            case "int64_t": base = LongLongDataType.dataType; break;
            case "uint64_t": base = UnsignedLongLongDataType.dataType; break;
            case "int16_t": base = ShortDataType.dataType; break;
            case "uint16_t": base = UnsignedShortDataType.dataType; break;
            case "uint8_t": case "byte": base = ByteDataType.dataType; break;
            case "int8_t": base = SignedByteDataType.dataType; break;
            case "intptr_t": base = LongLongDataType.dataType; break;
            default: base = byName.get(t); if (base == null) { base = LongLongDataType.dataType; stars = 0; }
        }
        DataType r = base;
        for (int i = 0; i < stars; i++) r = new PointerDataType(r, currentProgram.getDataTypeManager());
        return r;
    }

    @Override
    public void run() throws Exception {
        DataTypeManager dtm = currentProgram.getDataTypeManager();
        Iterator<DataType> it = dtm.getAllDataTypes();
        while (it.hasNext()) { DataType d = it.next(); byName.putIfAbsent(d.getName(), d); }
        int n = 0, bad = 0;
        for (String line : Files.readAllLines(Paths.get(getScriptArgs()[0]))) {
            String[] p = line.split("\t", -1);
            if (p.length < 3) continue;
            try {
                Address a = toAddr("0x" + p[0].replaceAll("^0+", ""));
                FunctionDefinitionDataType fd = new FunctionDefinitionDataType("icall_" + p[0]);
                fd.setReturnType(resolve(p[1]));
                List<ParameterDefinition> ps = new ArrayList<>();
                if (!p[2].trim().isEmpty()) {
                    int k = 0;
                    for (String s : p[2].split(";")) {
                        s = s.trim(); if (s.isEmpty()) continue;
                        int sp = s.lastIndexOf(' ');
                        String ty = sp > 0 ? s.substring(0, sp) : s;
                        String nm = sp > 0 ? s.substring(sp + 1).replace("*", "") : "a" + k;
                        ps.add(new ParameterDefinitionImpl(nm.isEmpty() ? "a" + k : nm, resolve(ty), ""));
                        k++;
                    }
                }
                fd.setArguments(ps.toArray(new ParameterDefinition[0]));
                clearListing(a, a.add(7));
                createData(a, new PointerDataType(fd, dtm));
                n++;
            } catch (Exception e) { bad++; println("fail " + line + " : " + e); }
        }
        println("typed " + n + " icall pointers, failed " + bad);
    }
}
