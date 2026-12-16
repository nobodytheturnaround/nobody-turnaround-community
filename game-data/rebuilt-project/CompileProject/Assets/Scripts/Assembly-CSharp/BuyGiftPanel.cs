using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class BuyGiftPanel : BasePanel
{



	internal List<BuyToolPanel.ToolItme> toolsItemlist;

	internal BuyToolPanel.ToolItme curselectToolItem;

	public Button buyBtn;

	public Text title;

	public Text desc;

	public Image bg;

	internal UnityAction goumaiAction;

	internal float curmoney;

	public PublicMyBag mybag;

	public GameObject giftObj;

	public Button closeBtn;

	internal int npctype;

	protected override void OnWillShowPanel()
	{
		// AUTOGEN BuyGiftPanel.OnWillShowPanel
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.giftObj;
		pUVar1.SetActive(false);
		return;
		// END-AUTOGEN
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN BuyGiftPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x8b);
		return;
		// END-AUTOGEN
	}

	internal void ProcessShow(params object[] objs)
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void SetToggleValue(BuyToolPanel.ToolItme item)
	{
	}

	public BuyGiftPanel()
	{
	}

	internal void _003COnInit_003Eb__12_1()
	{
	}

	internal void _003COnInit_003Eb__12_3()
	{
	}

	internal void _003CShowPanel_003Eb__16_0()
	{
	}

	internal void _003CSetToggleValue_003Eb__17_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__12_1()
	{
	}

	internal void _OnInit_b__12_3()
	{
	}

	internal void _ShowPanel_b__16_0()
	{
		// AUTOGEN BuyGiftPanel._ShowPanel_b__16_0
		UnityEngine.GameObject pUVar1 = default;
		this.OnRecovery();
		pUVar1 = this.giftObj;
		pUVar1.SetActive(true);
		return;
		// END-AUTOGEN
	}

	internal void _SetToggleValue_b__17_0()
	{
	}

	// LAMBDAGEN-END

}
