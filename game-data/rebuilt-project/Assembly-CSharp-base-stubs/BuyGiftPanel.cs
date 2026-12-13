using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class BuyGiftPanel : BasePanel
{



	private List<BuyToolPanel.ToolItme> toolsItemlist;

	private BuyToolPanel.ToolItme curselectToolItem;

	public Button buyBtn;

	public Text title;

	public Text desc;

	public Image bg;

	private UnityAction goumaiAction;

	private float curmoney;

	public PublicMyBag mybag;

	public GameObject giftObj;

	public Button closeBtn;

	private int npctype;

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
	}

	private void ProcessShow(params object[] objs)
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void SetToggleValue(BuyToolPanel.ToolItme item)
	{
	}

	public BuyGiftPanel()
	{
	}

	private void _003COnInit_003Eb__12_1()
	{
	}

	private void _003COnInit_003Eb__12_3()
	{
	}

	private void _003CShowPanel_003Eb__16_0()
	{
	}

	private void _003CSetToggleValue_003Eb__17_0()
	{
	}
}
