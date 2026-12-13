using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class BuyFoodPanel : BasePanel
{



	private List<FoodUIItem> toolsItemlist;

	private FoodUIItem curselectToolItem;

	public Button buyBtn;

	public Text title;

	public Text desc;

	public Image bg;

	private UnityAction goumaiAction;

	private float curmoney;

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
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void ProcessShow(params object[] objs)
	{
	}

	private void SetToggleValue(FoodUIItem item)
	{
	}

	public BuyFoodPanel()
	{
	}

	private void _003COnInit_003Eb__12_1()
	{
	}

	private void _003CShowPanel_003Eb__14_0()
	{
	}

	private void _003CSetToggleValue_003Eb__16_0()
	{
	}
}
