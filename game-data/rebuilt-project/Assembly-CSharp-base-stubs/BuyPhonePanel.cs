using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class BuyPhonePanel : BasePanel
{



	private List<BuyToolPanel.ToolItme> toolsItemlist;

	public Transform bgTrans;

	private BuyToolPanel.ToolItme curselectToolItem;

	public Button buyBtn;

	public Text title;

	public Text desc;

	public Text toollabel;

	private UnityAction goumaiAction;

	private UnityAction yigoumaiAction;

	private float curmoney;

	public PublicMyBag mybag;

	public GameObject giftObj;

	public Button closeBtn;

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

	private void SetToggleValue(BuyToolPanel.ToolItme item)
	{
	}

	public BuyPhonePanel()
	{
	}

	private void _003COnInit_003Eb__14_1()
	{
	}

	private void _003COnInit_003Eb__14_4()
	{
	}

	private void _003COnInit_003Eb__14_2()
	{
	}

	private void _003CShowPanel_003Eb__16_0()
	{
	}

	private void _003CSetToggleValue_003Eb__17_0()
	{
	}

	private void _003CSetToggleValue_003Eb__17_1()
	{
	}
}
