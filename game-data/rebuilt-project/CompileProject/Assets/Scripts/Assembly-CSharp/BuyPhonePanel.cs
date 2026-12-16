using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class BuyPhonePanel : BasePanel
{



	internal List<BuyToolPanel.ToolItme> toolsItemlist;

	public Transform bgTrans;

	internal BuyToolPanel.ToolItme curselectToolItem;

	public Button buyBtn;

	public Text title;

	public Text desc;

	public Text toollabel;

	internal UnityAction goumaiAction;

	internal UnityAction yigoumaiAction;

	internal float curmoney;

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

	internal void SetToggleValue(BuyToolPanel.ToolItme item)
	{
	}

	public BuyPhonePanel()
	{
	}

	internal void _003COnInit_003Eb__14_1()
	{
	}

	internal void _003COnInit_003Eb__14_4()
	{
	}

	internal void _003COnInit_003Eb__14_2()
	{
	}

	internal void _003CShowPanel_003Eb__16_0()
	{
	}

	internal void _003CSetToggleValue_003Eb__17_0()
	{
	}

	internal void _003CSetToggleValue_003Eb__17_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__14_1()
	{
	}

	internal void _OnInit_b__14_4()
	{
	}

	internal void _OnInit_b__14_2()
	{
	}

	internal void _ShowPanel_b__16_0()
	{
		// AUTOGEN BuyPhonePanel._ShowPanel_b__16_0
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

	internal void _SetToggleValue_b__17_1()
	{
	}

	// LAMBDAGEN-END

}
