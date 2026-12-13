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

	private int nightlabel1;

	private int nightlabel2;

	private int nightlabel3;

	private NightLabelConfig curlabel;

	private int curprice;

	private int price1;

	private int price2;

	private int price3;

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

	public RentinghousePanel()
	{
	}
}
