using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class GiveGiftPanel : BasePanel
{



	private List<BuyToolPanel.ToolItme> toolsItemlist;

	private BuyToolPanel.ToolItme curselectToolItem;

	public Text title;

	public Text desc;

	public Button buyBtn;

	public Button closeBtn;

	private UnityAction goumaiAction;

	private int npcPersionShip;

	private int npcPersionID;

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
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

	public GiveGiftPanel()
	{
	}

	private void _003COnInit_003Eb__9_1()
	{
	}

	private void _003COnInit_003Eb__9_3()
	{
	}

	private void _003CSetToggleValue_003Eb__13_0()
	{
	}
}
