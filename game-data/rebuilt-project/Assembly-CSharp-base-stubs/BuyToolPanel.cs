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




	private List<ToolItme> toolsItemlist;

	private ToolItme curselectToolItem;

	public Text title;

	public Text desc;

	public Text toollabel;

	public Button buyBtn;

	public Button closeBtn;

	private UnityAction goumaiAction;

	private UnityAction yigoumaiAction;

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

	private void SetToggleValue(ToolItme item)
	{
	}

	public BuyToolPanel()
	{
	}

	private void _003COnInit_003Eb__12_1()
	{
	}

	private void _003COnInit_003Eb__12_4()
	{
	}

	private void _003CShowPanel_003Eb__15_0()
	{
	}

	private void _003CSetToggleValue_003Eb__16_0()
	{
	}

	private void _003CSetToggleValue_003Eb__16_1()
	{
	}
}
