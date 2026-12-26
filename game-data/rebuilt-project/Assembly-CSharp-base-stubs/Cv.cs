// Conversion helpers for machine-translated IL2CPP code (C ints used as bools, pointers compared to 0).
public static class Cv
{
    public static bool B(bool x) { return x; }
    public static bool B(int x) { return x != 0; }
    public static bool B(uint x) { return x != 0; }
    public static bool B(long x) { return x != 0; }
    public static bool B(char x) { return x != 0; }
    public static bool B(byte x) { return x != 0; }
    public static bool HasNext<T>(System.Collections.Generic.List<T> l, ref int i, ref T c) { if (l != null && i >= 0 && i < l.Count) { c = l[i]; i++; return true; } return false; }
    public static bool HasNext<T>(System.Collections.Generic.List<T> l, ref uint i, ref T c) { if (l != null && i < l.Count) { c = l[(int)i]; i++; return true; } return false; }
    public static byte By(bool x) { return (byte)(x ? 1 : 0); }
    public static byte By(byte x) { return x; }
    public static byte By(int x) { return (byte)x; }
    public static byte By(uint x) { return (byte)x; }
    public static byte By(long x) { return (byte)x; }
    public static byte By(char x) { return (byte)x; }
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

    // UnityEngine.Screen.SetOrientationEnabled(EnabledOrientation, bool) is internal: map to the public autorotate flags
    public static void SetOrient(int flag, bool enabled)
    {
        if (flag == 1) UnityEngine.Screen.autorotateToPortrait = enabled;
        else if (flag == 2) UnityEngine.Screen.autorotateToPortraitUpsideDown = enabled;
        else if (flag == 4) UnityEngine.Screen.autorotateToLandscapeLeft = enabled;
        else if (flag == 8) UnityEngine.Screen.autorotateToLandscapeRight = enabled;
    }
}
