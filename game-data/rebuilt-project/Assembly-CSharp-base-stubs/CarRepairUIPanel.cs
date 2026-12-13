using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class CarRepairUIPanel : BasePanel
{







	public Text moneyText;

	public Text popText;

	public Text opinionsText;

	public Transform timeObj;

	public Transform timeScaleTran;

	private float _lastTimeScale;

	private bool _isTimeStop;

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

	private List<GameObject> _stationInfoList;

	private List<GameObject> _carUiList;

	private CarRepirSystem _sys;

	private void Awake()
	{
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

	private void InitTimeScale()
	{
	}

	public void SetTimeScale(float scale)
	{
	}

	private Vector3 WorldToUILocal(Vector3 pos)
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

	private void UpdateCarState()
	{
	}

	private void Update()
	{
	}

	public CarRepairUIPanel()
	{
	}

	private void _003COnOpenOrClose_003Eg__closeFun_007C34_0()
	{
	}

	private void _003COnOpenOrClose_003Eb__34_1()
	{
	}

	private void _003CUpdateTime_003Eb__36_0()
	{
	}

	private void _003CUpdateTime_003Eb__36_1()
	{
	}

	internal static bool _003CUpdateCarState_003Eg__repairTimeOut_007C41_0(CarRepairCar car)
	{
		return default;
	}
}
