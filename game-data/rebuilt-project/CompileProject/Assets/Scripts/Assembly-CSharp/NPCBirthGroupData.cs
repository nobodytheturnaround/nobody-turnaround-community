using System;
using System.Collections.Generic;
using UnityEngine;

[Serializable]
public class NPCBirthGroupData
{
	public Vector3 pos;

	public List<NPCConf> birthinfoArray;

	public List<ContainNodeData> containsnode;

	public float localxscale;

	public float localyscale;

	public float localzscale;

	public static NPCBirthGroupData FromNPCBirthData(NPCBirthGroup n, Dictionary<int, List<PathNode>> LineDic)
	{
		return null;
	}

	public NPCBirthGroupData()
	{
	}
}
