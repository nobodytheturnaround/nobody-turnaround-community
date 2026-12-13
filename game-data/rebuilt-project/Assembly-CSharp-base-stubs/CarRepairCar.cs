using System;
using System.Collections.Generic;

public class CarRepairCar
{




	public int index;

	public int carPosIndex;

	public bool isInParking;

	public string carNum;

	public float totalTime;

	public float curTime;

	public float totalSingleTime;

	public float curSingleTime;

	public bool isCanRepair;

	public List<CarTagConfig> tags;

	public CarTagConfig curRepairTag;

	public CarTagConfig nextRepairTag;

	public Dictionary<CarTagConfig, bool> tagsStateDic;

	public CarRepairStation curStation;

	public CarRepairStation nextStation;

	public List<int> toolList;

	public CarRepairWorker curWorker;

	public float waterEFee;

	private CarRepairCarState _state;

	private float _waitAllTime;

	private float _repairAllTime;

	private CarRepirSystem _sys;

	private static int _index;

	private CarBaseConfig _baseCfg;

	public CarRepairCarState State
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public CarRepairCar()
	{
	}

	public void Confirm()
	{
	}

	public void MoveEnd()
	{
	}

	private void SetTags()
	{
	}

	private string GetCarNum()
	{
		return null;
	}

	public bool IsFinishRepair()
	{
		return default;
	}
}
