using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class HotelSleepPanel : BasePanel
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

	private int nightlabel1;

	private int nightlabel2;

	public Text title;

	public Text hotelprice1;

	public Text hotelprice2;

	private int price1;

	private int price2;

	private int curprice;

	private NightLabelConfig curlabel;

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
	}

	public void UpdateCameraFieldOfView(int endValue)
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void OpenNotice()
	{
	}

	public HotelSleepPanel()
	{
	}

	private void _003COpenNotice_003Eb__24_0()
	{
	}
}
