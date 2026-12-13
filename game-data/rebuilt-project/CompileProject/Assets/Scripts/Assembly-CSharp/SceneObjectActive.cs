using System.Collections.Generic;
using UnityEngine;

public class SceneObjectActive : MonoBehaviour
{
	public string DayCheck;

	public bool isDay;

	public bool isDusk;

	public bool isNight;

	public List<BirthConInfo> birthconditionlist;

	internal void Awake()
	{
	}

	internal void CheckisActive(params object[] pars)
	{
	}

	internal bool CheckDay()
	{
		return default;
	}

	internal void SetEnable(bool isEnable = true)
	{
	}

	internal bool CheckCondition()
	{
		return default;
	}

	internal void OnDestroy()
	{
	}

	public SceneObjectActive()
	{
	}
}
