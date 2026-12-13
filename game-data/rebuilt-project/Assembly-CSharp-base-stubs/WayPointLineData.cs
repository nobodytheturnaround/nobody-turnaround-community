using System;
using System.Collections.Generic;

[Serializable]
public class WayPointLineData
{
	public int LineIndex;

	public int start;

	public int end;

	public static WayPointLineData FromStreeLine(WayPointLine street, Dictionary<int, List<PathNode>> dic)
	{
		return null;
	}

	public WayPointLineData()
	{
	}
}
