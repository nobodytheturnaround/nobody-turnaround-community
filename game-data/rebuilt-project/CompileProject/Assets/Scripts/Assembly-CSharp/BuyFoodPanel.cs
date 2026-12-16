using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class BuyFoodPanel : BasePanel
{



	internal List<FoodUIItem> toolsItemlist;

	internal FoodUIItem curselectToolItem;

	public Button buyBtn;

	public Text title;

	public Text desc;

	public Image bg;

	internal UnityAction goumaiAction;

	internal float curmoney;

	public FoodBag mybag;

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
		// AUTOGEN BuyFoodPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xae);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void ProcessShow(params object[] objs)
	{
	}

	internal void SetToggleValue(FoodUIItem item)
	{
	}

	public BuyFoodPanel()
	{
	}

	internal void _003COnInit_003Eb__12_1()
	{
	}

	internal void _003CShowPanel_003Eb__14_0()
	{
	}

	internal void _003CSetToggleValue_003Eb__16_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__12_1()
	{
	}

	internal void _ShowPanel_b__14_0()
	{
	}

	internal void _SetToggleValue_b__16_0()
	{
	}

	// LAMBDAGEN-END

}
