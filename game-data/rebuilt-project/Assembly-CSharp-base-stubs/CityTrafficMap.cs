using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class CityTrafficMap : BasePanel
{




	private TrafficType curSlectTraffic;

	public GameObject BusLoading;

	public GameObject VanLoading;

	public GameObject CarLoading;

	public Button closeBtn;

	public PointerCityTrigger[] cityTriggerArray;

	public CarDisplay carDisPlay;

	private float TrafficContinueTime;

	private float TicketPrice;

	private CarInfo selectCarInfo;

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void SelectMapToGo(PlayerMapType _togoMapType)
	{
	}

	private void obf4_1(PlayerMapType _togoMapType)
	{
	}

	public override void HidePanel()
	{
	}

	public CityTrafficMap()
	{
	}
}
