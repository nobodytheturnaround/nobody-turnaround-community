using System.Collections.Generic;
using UnityEngine;

public class NewPathAsset : ScriptableObject
{
	public static string Path;

	public List<PathNodeDicData> nodedic;

	public List<WayPointLineData> streeline;

	public NewPathAsset(Dictionary<int, List<PathNode>> dic, List<WayPointLine> s)
	{
	}

	public void Save()
	{
	}

	public static NewPathAsset Load()
	{
		return null;
	}
}
