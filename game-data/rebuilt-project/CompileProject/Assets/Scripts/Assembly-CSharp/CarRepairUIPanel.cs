using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class CarRepairUIPanel : BasePanel
{







	public Text moneyText;

	public Text popText;

	public Text opinionsText;

	public Transform timeObj;

	public Transform timeScaleTran;

	internal float _lastTimeScale;

	internal bool _isTimeStop;

	public Text openState;

	public Text openBtnState;

	public GameObject stationInfoWaitPre;

	public GameObject stationInfoBuildPre;

	public GameObject stationInfoPre;

	public List<Sprite> stationSps;

	public Transform leftStationInfoList;

	public Transform leftWaitCar;

	public CarRepairWaitCarDetail carRepairWaitCarDetail;

	public CarRepairEmploye carRepairEmploye;

	internal List<GameObject> _stationInfoList;

	internal List<GameObject> _carUiList;

	internal CarRepirSystem _sys;

	internal void Awake()
	{
		// AUTOGEN CarRepairUIPanel.Awake
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		this._sys = pFVar2.carRepirSystem;
		return;
		// END-AUTOGEN
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void InitTimeScale()
	{
	}

	public void SetTimeScale(float scale)
	{
	}

	internal Vector3 WorldToUILocal(Vector3 pos)
	{
		return default;
	}

	public void UpdateCarStationInfo()
	{
	}

	public void UpdateLeftStationList()
	{
	}

	public void UpdateLeftWaitCars()
	{
	}

	public void AddCarUi(CarRepairCar car)
	{
	}

	public void UpdateCarUiState(CarRepairCar car)
	{
	}

	public void RemoveCarUi(CarRepairCar car)
	{
	}

	public void OnOpenOrClose(bool isAuto = false)
	{
	}

	public void OnExit()
	{
	}

	public void UpdateTime()
	{
	}

	public void SetStateText(string str)
	{
	}

	public void UpdateMoneyTxt()
	{
	}

	public void UpdatePopTxt()
	{
	}

	public void UpdateOpinionsTxt()
	{
	}

	internal void UpdateCarState()
	{
	}

	internal void Update()
	{
	}

	public CarRepairUIPanel()
	{
	}

	internal void _003COnOpenOrClose_003Eg__closeFun_007C34_0()
	{
	}

	internal void _003COnOpenOrClose_003Eb__34_1()
	{
	}

	internal void _003CUpdateTime_003Eb__36_0()
	{
	}

	internal void _003CUpdateTime_003Eb__36_1()
	{
	}

	internal static bool _003CUpdateCarState_003Eg__repairTimeOut_007C41_0(CarRepairCar car)
	{
		return default;
	}

	// LAMBDAGEN-BEGIN
	internal void _OnOpenOrClose_b__34_1()
	{
	}

	internal void _UpdateTime_b__36_0()
	{
		// AUTOGEN CarRepairUIPanel._UpdateTime_b__36_0
		CarRepirSystem __this_00 = default;
		FrameWork.TimerManager __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		__this_00 = this._sys;
		if (__this_00 != null) {
			__this_00.StopAllTimer();
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(__this_01 = pFVar1.m_TimerManager, __this_01 != null))) {
				__this_01.RemoveTimer("CarRepairUiTimeUpdate", false);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _UpdateTime_b__36_1()
	{
		// AUTOGEN CarRepairUIPanel._UpdateTime_b__36_1
		this.OnOpenOrClose(true);
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
