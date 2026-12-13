using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class BuyToolPanel : BasePanel
{
	public class ToolItme
	{
		public Toggle to;

		public GameObject go;

		public Image icon;

		public Text price;

		public int itemid;

		public float durabilityValue;

		public Text Durability;

		public ItemToolConfig config;

		public bool isDrag;

		public Text itemName;

		public int num;

		public ToolItme()
		{
		}
	}




	internal List<ToolItme> toolsItemlist;

	internal ToolItme curselectToolItem;

	public Text title;

	public Text desc;

	public Text toollabel;

	public Button buyBtn;

	public Button closeBtn;

	internal UnityAction goumaiAction;

	internal UnityAction yigoumaiAction;

	public PublicMyBag mybag;

	public GameObject giftObj;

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

	internal void SetToggleValue(ToolItme item)
	{
	}

	public BuyToolPanel()
	{
	}

	internal void _003COnInit_003Eb__12_1()
	{
	}

	internal void _003COnInit_003Eb__12_4()
	{
	}

	internal void _003CShowPanel_003Eb__15_0()
	{
	}

	internal void _003CSetToggleValue_003Eb__16_0()
	{
	}

	internal void _003CSetToggleValue_003Eb__16_1()
	{
	}
}
