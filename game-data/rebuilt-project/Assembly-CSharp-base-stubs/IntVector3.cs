using System;

[Serializable]
public struct IntVector3
{
	public int x;

	public int y;

	public int z;

	public static IntVector3 DefaultPos;

	public IntVector3(int _x, int _y, int _z)
	{ this = default(IntVector3); 
	}

	public override string ToString()
	{
		return null;
	}

	public static bool operator ==(IntVector3 a, IntVector3 b)
	{
		return default;
	}

	public static bool operator !=(IntVector3 a, IntVector3 b)
	{
		return default;
	}
}
