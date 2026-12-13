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

	internal CarRepairCarState _state;

	internal float _waitAllTime;

	internal float _repairAllTime;

	internal CarRepirSystem _sys;

	internal static int _index;

	internal CarBaseConfig _baseCfg;

	public CarRepairCarState State
	{
		get
		{
			// AUTOGEN CarRepairCar.get_State
			return this._state;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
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

	internal void SetTags()
	{
	}

	internal string GetCarNum()
	{
		return null;
	}

	public bool IsFinishRepair()
	{
		return default;
	}
}
