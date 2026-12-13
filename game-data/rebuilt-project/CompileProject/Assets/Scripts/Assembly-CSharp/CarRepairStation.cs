using System;

[Serializable]
public class CarRepairStation
{
	public int index;

	public bool isOpen;

	public int equipId;

	public float totalTime;

	public float curTime;

	[NonSerialized]
	public CarRepairCar car;

	internal CarRepirSystem _sys;

	public bool IsWorking
	{
		get
		{
			// AUTOGEN CarRepairStation.get_IsWorking
			return this.car != null;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public CarRepairStation()
	{
	}

	public void BeginRepair(CarRepairCar car)
	{
	}

	public void EndRepair(CarRepairCar car)
	{
	}

	public void Reset()
	{
		// AUTOGEN CarRepairStation.Reset
		this.equipId = -1;
		this.totalTime = 0.0f;
		this.curTime = 0.0f;
		this.car = null;
		return;
		// END-AUTOGEN
	}
}
