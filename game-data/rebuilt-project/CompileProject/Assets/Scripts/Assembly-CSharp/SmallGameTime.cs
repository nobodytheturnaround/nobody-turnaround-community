using System;

[Serializable]
public struct SmallGameTime
{
	public int Year;

	public int Month;

	public int Day;

	public SmallGameTime(int y, int m, int d)
	{ this = default(SmallGameTime); 
	}

	public static bool operator ==(SmallGameTime obj1, SmallGameTime obj2)
	{
		return default;
	}

	public static bool operator !=(SmallGameTime obj1, SmallGameTime obj2)
	{
		return default;
	}
}
