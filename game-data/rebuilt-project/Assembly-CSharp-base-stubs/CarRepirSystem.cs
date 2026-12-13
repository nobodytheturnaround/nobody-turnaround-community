using System;
using System.Collections.Generic;

public class CarRepirSystem
{




	public bool isCreate;

	public bool isOpen;

	public bool haveOpenToday;

	private float popularity;

	private float opinions;

	public int totalExp;

	private int _timeCount;

	public int hour;

	public int second;

	public readonly int TotalCarStation;

	public List<CarRepairStation> carStationList;

	public readonly int waitPosCarNum;

	public CarRepairUIPanel ui;

	public CarRepair scene;

	public List<CarRepairCar> carList;

	public List<CarRepiarTool> toolList;

	public List<CarRepairWorker> workerlist;

	private int _money;

	private List<CarTagConfig> _tagCfg;

	private Dictionary<int, CarEquipConfig> _equipDicCfg;

	public int Money
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public float Popularity
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public float Opinions
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public float EmployeAddition
	{
		get
		{
			return default;
		}
	}

	public CarRepirSystem()
	{
	}

	private void TimeUpdate()
	{
	}

	public void StartTime()
	{
	}

	public void InitData()
	{
	}

	public void UpdateAllWorkers()
	{
	}

	public void UpdateStationUi()
	{
	}

	public List<CarTagConfig> GetCanRepairTags(CarRepairStation station)
	{
		return null;
	}

	public (List<CarTagConfig>, List<CarTagConfig>, List<CarTagConfig>) GetAllCanRepairTags()
	{
		return default;
	}

	public void Release()
	{
	}

	public void OnClose()
	{
	}

	public void UpdateDay()
	{
	}

	public void StopGuestInTimer()
	{
	}

	public void StopAllTimer()
	{
	}

	public void OpenDoor()
	{
	}

	private void AddNewCar()
	{
	}

	public void CloseDoor()
	{
	}

	public void AddTool(int toolId, int num)
	{
	}

	public void RemoveTool(int toolId, float num)
	{
	}

	public void ShowResult()
	{
	}

	private void _003COpenDoor_003Eg__startGuestIn_007C42_0(int refTime)
	{
	}

	private void _003COpenDoor_003Eb__42_1()
	{
	}
}
