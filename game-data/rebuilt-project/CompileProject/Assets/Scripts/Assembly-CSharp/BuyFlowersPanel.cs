using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class BuyFlowersPanel : BasePanel
{
	public class FlowerItme
	{
		public Toggle to;

		public GameObject go;

		public Image icon;

		public Text price;

		public int itemid;

		public float durabilityValue;

		public Text Durability;

		public ItemStallConfig config;

		public Text itemName;

		public FlowerItme()
		{
		}
	}




	internal List<FlowerItme> toolsItemlist;

	internal FlowerItme curselectToolItem;

	public Button buyBtn;

	public Text title;

	public Text desc;

	internal UnityAction goumaiAction;

	internal float curmoney;

	public FlowerMyBag mybag;

	public GameObject giftObj;

	public Button closeBtn;

	internal int addship;

	public override void ShowPanel(params object[] objs)
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN BuyFlowersPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xa3);
		return;
		// END-AUTOGEN
	}

	internal void SetToggleValue(FlowerItme item)
	{
	}

	public BuyFlowersPanel()
	{
	}

	internal void _003CShowPanel_003Eb__12_0()
	{
	}

	internal void _003COnInit_003Eb__14_1()
	{
	}

	internal void _003COnInit_003Eb__14_3()
	{
	}

	internal void _003CSetToggleValue_003Eb__16_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ShowPanel_b__12_0()
	{
	}

	internal void _OnInit_b__14_1()
	{
	}

	internal void _OnInit_b__14_3()
	{
	}

	internal void _SetToggleValue_b__16_0()
	{
	}

	// LAMBDAGEN-END

}
