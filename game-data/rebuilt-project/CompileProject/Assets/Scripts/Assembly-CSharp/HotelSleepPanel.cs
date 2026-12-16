using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class HotelSleepPanel : BasePanel
{


	public GameObject FailPanel;

	public GameObject SucessPanel;

	public GameObject Panel2;

	public Button failConfimBtn;

	public Button failcancelBtn;

	public Button SucessQuitBtn;

	public Button hotelBtn1;

	public Button hotelBtn2;

	public Button PopConfirmBtn;

	public Button PopCancelBtn;

	internal int nightlabel1;

	internal int nightlabel2;

	public Text title;

	public Text hotelprice1;

	public Text hotelprice2;

	internal int price1;

	internal int price2;

	internal int curprice;

	internal NightLabelConfig curlabel;

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN HotelSleepPanel.HidePanel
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

	public HotelSleepPanel()
	{
	}

	internal void _003COpenNotice_003Eb__24_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OpenNotice_b__24_0()
	{
	}

	// LAMBDAGEN-END

}
