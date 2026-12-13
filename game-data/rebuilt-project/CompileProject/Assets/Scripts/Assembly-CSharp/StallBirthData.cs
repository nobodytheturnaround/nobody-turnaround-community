using System;
using System.Collections.Generic;
using UnityEngine;

[Serializable]
public class StallBirthData
{
	public bool isdestroy;

	public Vector3 pos;

	public float rotateY;

	public bool ActiveApproach;

	public bool isToForwardMain;

	public BirthInfo[] birthinfoArray;

	public string TagName;

	public List<BirthConInfo> birthconditionlist;

	public List<BirthConInfo> destroyconditionlist;

	public GameObject stall;

	public bool isDay;

	public bool isDusk;

	public bool isNight;

	public bool isCheckDistance;

	public static StallBirthData FromStallBirthData(StallBirthNode n)
	{
		return null;
	}

	public StallBirthData()
	{
	}
}
