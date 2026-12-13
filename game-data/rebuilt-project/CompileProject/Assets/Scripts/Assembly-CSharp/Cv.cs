// Conversion helpers for machine-translated IL2CPP code (C ints used as bools).
public static class Cv
{
    public static bool B(bool x) { return x; }
    public static bool B(int x) { return x != 0; }
    public static bool B(uint x) { return x != 0; }
    public static bool B(long x) { return x != 0; }
    public static bool B(char x) { return x != 0; }
    public static bool B(byte x) { return x != 0; }
    public static bool B(object x) { return x != null; }
}
