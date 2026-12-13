// Conversion helpers for machine-translated IL2CPP code (C ints used as bools, pointers compared to 0).
public static class Cv
{
    public static bool B(bool x) { return x; }
    public static bool B(int x) { return x != 0; }
    public static bool B(uint x) { return x != 0; }
    public static bool B(long x) { return x != 0; }
    public static bool B(char x) { return x != 0; }
    public static bool B(byte x) { return x != 0; }
    public static bool B(object x) { return x != null; }

    // "x == 0" for any type: numbers, enums, references (Unity objects use their overloaded null check)
    public static bool Z(int x) { return x == 0; }
    public static bool Z(uint x) { return x == 0; }
    public static bool Z(long x) { return x == 0; }
    public static bool Z(ulong x) { return x == 0; }
    public static bool Z(short x) { return x == 0; }
    public static bool Z(byte x) { return x == 0; }
    public static bool Z(char x) { return x == 0; }
    public static bool Z(float x) { return x == 0; }
    public static bool Z(double x) { return x == 0; }
    public static bool Z(bool x) { return !x; }
    public static bool Z(System.Enum x) { return System.Convert.ToInt64(x) == 0; }
    public static bool Z(object x)
    {
        var o = x as UnityEngine.Object;
        if (!ReferenceEquals(o, null)) return !o;
        return x == null;
    }
}
