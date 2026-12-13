using System;
using UnityEngine;

[Serializable]
public class PickNodeData
{
	public Vector3 pos;

	public float rotateY;

	public BirthInfo[] birthinfoArray;

	public GameObject stall;

	public static PickNodeData FromPickNodeData(PickNodeConf n)
	{
		return null;
	}

	public PickNodeData()
	{
	}
}
