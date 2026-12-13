using System;
using System.Collections.Generic;
using UnityEngine;

[Serializable]
public class NPCBirthData
{
	public Vector3 pos;

	public BirthInfo[] birthinfoArray;

	public List<ContainNodeData> containsnode;

	public float localxscale;

	public float localyscale;

	public float localzscale;

	public string BitrhTime;

	public static NPCBirthData FromNPCBirthData(NPCBirthNode n, Dictionary<int, List<PathNode>> LineDic)
	{
		return null;
	}

	public NPCBirthData()
	{
	}
}
