using UnityEngine;

public class RZMTBDailyWorkData : MonoBehaviour
{
	public string[] SalaryName;

	public string KPIName;

	public float SalaryNum;

	public float KPINum;

	public float AddTime;

	[HideInInspector]
	public float maxTime;

	public int maxNum
	{
		get
		{
			return default;
		}
	}

	public void Init()
	{
	}

	public void OverTimeInit()
	{
	}

	public RZMTBDailyWorkData()
	{
	}
}
