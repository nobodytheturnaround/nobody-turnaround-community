using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class RentinghousePanel : BasePanel
{





	public GameObject FailPanel;

	public GameObject SucessPanel;

	public GameObject PopPanel;

	public Button failConfimBtn;

	public Button failcancelBtn;

	public Button SucessQuitBtn;

	public Button hotelBtn1;

	public Button hotelBtn2;

	public Button hotelBtn3;

	public Button PopConfirmBtn;

	public Button PopCancelBtn;

	public Text house1Desc;

	public Text house2Desc;

	public Text house3Desc;

	internal int nightlabel1;

	internal int nightlabel2;

	internal int nightlabel3;

	internal NightLabelConfig curlabel;

	internal int curprice;

	internal int price1;

	internal int price2;

	internal int price3;

	protected override void OnWillShowPanel()
	{
		// AUTOGEN RentinghousePanel.OnWillShowPanel
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.FailPanel;
		if (pUVar1 != null) {
			pUVar1.SetActive(false);
			pUVar1 = this.SucessPanel;
			if (pUVar1 != null) {
				pUVar1.SetActive(false);
				pUVar1 = this.PopPanel;
				if (pUVar1 != null) {
					pUVar1.SetActive(false);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN RentinghousePanel.HidePanel
		this.HidePanel();
		this.UpdateCameraFieldOfView(0x28);
		return;
		// END-AUTOGEN
	}

	public void UpdateCameraFieldOfView(int endValue)
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void OpenNotice()
	{
	}

	public RentinghousePanel()
	{
	}
}
