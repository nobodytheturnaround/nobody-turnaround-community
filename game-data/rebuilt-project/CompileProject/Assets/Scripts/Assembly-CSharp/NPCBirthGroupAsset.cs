using System.Collections.Generic;
using UnityEngine;

public class NPCBirthGroupAsset : ScriptableObject
{
	public static string Path;

	public List<NPCBirthGroupData> npcbirths;

	public NPCBirthGroupAsset(List<NPCBirthGroup> n, Dictionary<int, List<PathNode>> d)
	{
	}

	public void Save()
	{
	}

	public static NPCBirthGroupAsset Load()
	{
		return null;
	}
}
