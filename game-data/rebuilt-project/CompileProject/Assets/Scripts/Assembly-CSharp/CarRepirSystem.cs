using System;
using System.Collections.Generic;

public partial class CarRepirSystem
{




	public bool isCreate;

	public bool isOpen;

	public bool haveOpenToday;

	internal float popularity;

	internal float opinions;

	public int totalExp;

	internal int _timeCount;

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

	internal int _money;

	internal List<CarTagConfig> _tagCfg;

	internal Dictionary<int, CarEquipConfig> _equipDicCfg;

	public int Money
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN CarRepirSystem.set_Money
			bool cVar2 = default;
			CarRepairUIPanel pCVar1 = default;
			this._money = value;
			pCVar1 = this.ui;
			cVar2 = Cv.B((pCVar1 != null));
			if (cVar2) {
				pCVar1 = this.ui;
				pCVar1.UpdateMoneyTxt();
			}
			return;
			// END-AUTOGEN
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

	internal void TimeUpdate()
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
		// AUTOGEN CarRepirSystem.UpdateStationUi
		bool cVar2 = default;
		CarRepairUIPanel pCVar1 = default;
		pCVar1 = this.ui;
		cVar2 = Cv.B((pCVar1 != null));
		if (!cVar2) {
			return;
		}
		pCVar1 = this.ui;
		if (pCVar1 != null) {
			pCVar1.UpdateLeftStationList();
			pCVar1 = this.ui;
			if (pCVar1 != null) {
				pCVar1.UpdateCarStationInfo();
				return;
			}
		}
		// END-AUTOGEN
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
		// AUTOGEN CarRepirSystem.StopGuestInTimer
		FrameWork.TimerManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.RemoveTimer("CarRepairGeustIn", false);
		return;
		// END-AUTOGEN
	}

	public void StopAllTimer()
	{
		// AUTOGEN CarRepirSystem.StopAllTimer
		FrameWork.GameManager pFVar1 = default;
		FrameWork.TimerManager pFVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_TimerManager, pFVar2 != null))) {
			pFVar2.RemoveTimer("CarRepairTime", false);
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_TimerManager, pFVar2 != null))) {
				pFVar2.RemoveTimer("CarRepairGeustIn", false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void OpenDoor()
	{
	}

	internal void AddNewCar()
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

	internal void _003COpenDoor_003Eg__startGuestIn_007C42_0(int refTime)
	{
	}

	internal void _003COpenDoor_003Eb__42_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OpenDoor_b__42_1()
	{
	}

	// LAMBDAGEN-END

}
