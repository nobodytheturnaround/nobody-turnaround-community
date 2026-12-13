using System.Collections.Generic;
using UnityEngine;

[ExecuteInEditMode]
public class StallBirthNode : MonoBehaviour
{
	public float RotateY;

	public List<BirthInfo> birthinfolist;

	public List<BirthConInfo> birthconditionlist;

	public List<BirthConInfo> destroyconditionlist;

	public bool ActiveApproach;

	public bool isCheckDistance;

	public bool isToForwardMain;

	public bool isDay;

	public bool isDusk;

	public bool isNight;

	public void UpdateMeshRender()
	{
	}

	internal void UpdateRotate()
	{
	}

	public StallBirthNode()
	{
	}
}
