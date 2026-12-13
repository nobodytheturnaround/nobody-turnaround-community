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
		// AUTOGEN CarRepairCar.MoveEnd
		int iVar1 = default;
		iVar1 = (int)(this._state);
		if ((long)iVar1 == 4) {
			this.State = (CarRepairCarState)5;
			return;
		}
		if ((long)iVar1 == 7) {
			this.State = (CarRepairCarState)8;
			return;
		}
		if ((long)iVar1 == 9) {
			this.State = (CarRepairCarState)10;
			return;
		}
		if (iVar1 == 0xb) {
			this.State = (CarRepairCarState)0xc;
			return;
		}
		return;
		// END-AUTOGEN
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
