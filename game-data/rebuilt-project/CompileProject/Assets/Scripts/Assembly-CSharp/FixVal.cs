
internal class FixVal
{
	internal const int total_bit_cnt = 64;

	internal const int f_bit_cnt = 16;

	internal const int i_bit_cnt = 48;

	internal const long f_mask = 65535L;

	internal const long i_mask = -65536L;

	internal const long f_range = 65536L;

	public const long min_val = -140737488355328L;

	public const long max_val = 140737488355327L;

	internal long mRaw;

	public FixVal(int intVal)
	{
	}

	public FixVal(long raw)
	{
	}

	public long GetRaw()
	{
		return default;
	}

	public static FixVal operator +(FixVal a, FixVal b)
	{
		return null;
	}

	public static FixVal operator -(FixVal a, FixVal b)
	{
		return null;
	}

	public static FixVal operator *(FixVal a, FixVal b)
	{
		return null;
	}

	public static FixVal operator /(FixVal a, FixVal b)
	{
		return null;
	}

	public static explicit operator double(FixVal fixVal)
	{
		return default;
	}
}
