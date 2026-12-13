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




	internal TrafficType curSlectTraffic;

	public GameObject BusLoading;

	public GameObject VanLoading;

	public GameObject CarLoading;

	public Button closeBtn;

	public PointerCityTrigger[] cityTriggerArray;

	public CarDisplay carDisPlay;

	internal float TrafficContinueTime;

	internal float TicketPrice;

	internal CarInfo selectCarInfo;

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
		// AUTOGEN CityTrafficMap.OnWillShowPanel
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.BusLoading;
		if (pUVar1 != null) {
			pUVar1.SetActive(false);
			pUVar1 = this.VanLoading;
			if (pUVar1 != null) {
				pUVar1.SetActive(false);
				pUVar1 = this.CarLoading;
				if (pUVar1 != null) {
					pUVar1.SetActive(false);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void SelectMapToGo(PlayerMapType _togoMapType)
	{
	}

	internal void obf4_1(PlayerMapType _togoMapType)
	{
	}

	public override void HidePanel()
	{
	}

	public CityTrafficMap()
	{
	}
}
