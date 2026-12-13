// Helper for translated C comma expressions: Seq(a, b) evaluates a then b and yields b.
public static class Comma
{
    public static T Seq<A, T>(A a, T b) { return b; }
}
