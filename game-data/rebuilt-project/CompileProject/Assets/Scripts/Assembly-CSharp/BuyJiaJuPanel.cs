using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class BuyJiaJuPanel : BasePanel
{





	internal List<JiaJuUIItem> toolsItemlist;

	public JiaJuUIItem curselectToolItem;

	public Button buyBtn;

	public Button tradeBtn;

	public Text title;

	public Text desc;

	internal UnityAction goumaiAction;

	internal float curmoney;

	public JiaJuBag mybag;

	public GameObject giftObj;

	public Button closeBtn;

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public void EnableTradeBtn(bool isEnable)
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN BuyJiaJuPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xa0);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void SetToggleValue(JiaJuUIItem item)
	{
	}

	public BuyJiaJuPanel()
	{
	}

	internal void _003COnInit_003Eb__12_1()
	{
	}

	internal void _003COnInit_003Eb__12_2()
	{
	}

	internal void _003COnInit_003Eb__12_3()
	{
	}

	internal void _003COnInit_003Eb__12_6()
	{
	}

	internal void _003CShowPanel_003Eb__15_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__12_1()
	{
	}

	internal void _OnInit_b__12_2()
	{
	}

	internal void _OnInit_b__12_3()
	{
	}

	internal void _OnInit_b__12_6()
	{
	}

	internal void _ShowPanel_b__15_0()
	{
	}

	// LAMBDAGEN-END

}
