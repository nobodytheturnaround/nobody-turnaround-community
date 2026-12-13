using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class BuyFlowersPanel : BasePanel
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




	private List<FlowerItme> toolsItemlist;

	private FlowerItme curselectToolItem;

	public Button buyBtn;

	public Text title;

	public Text desc;

	private UnityAction goumaiAction;

	private float curmoney;

	public FlowerMyBag mybag;

	public GameObject giftObj;

	public Button closeBtn;

	private int addship;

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
	}

	private void SetToggleValue(FlowerItme item)
	{
	}

	public BuyFlowersPanel()
	{
	}

	private void _003CShowPanel_003Eb__12_0()
	{
	}

	private void _003COnInit_003Eb__14_1()
	{
	}

	private void _003COnInit_003Eb__14_3()
	{
	}

	private void _003CSetToggleValue_003Eb__16_0()
	{
	}
}
