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

	private CarRepirSystem _sys;

	public bool IsWorking
	{
		get
		{
			return default;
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
	}
}
