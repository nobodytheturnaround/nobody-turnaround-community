using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class BuyClothesPanel : BasePanel
{
	public class BuyClothItem
	{
		public Toggle to;

		public GameObject go;

		public Image icon;

		public Text price;

		public Text clean;

		public int itemid;

		public ItemChothesConfig config;

		public int id;

		public bool isDrag;

		public int realPrice;

		public int durability;

		public BuyClothItem()
		{
		}
	}




	internal List<BuyClothItem> clothesItemList;

	internal BuyClothItem curselectconfig;

	public Text title;

	public Text desc;

	public Button buyBtn;

	internal UnityAction goumaiAction;

	internal UnityAction yigoumaiAction;

	public GameObject model;

	public Text clothinfotitle;

	public Text clothinfoDetail;

	internal float curmoney;

	public Text curholdMoneyTxt;

	public Button CloseBtn;

	public Animator detailsAnimaotor;

	public Image clothIcon;

	public Text ClothesPropertiesText;

	public Text cleanlinessShow;

	internal int obf11_1;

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

	public void RandomClothes(int _type)
	{
	}

	internal void SetToggleValue(BuyClothItem item)
	{
	}

	internal void UpdateModel()
	{
	}

	public BuyClothesPanel()
	{
	}

	internal void _003COnInit_003Eb__19_1()
	{
	}

	internal void _003COnInit_003Eb__19_4()
	{
	}

	internal void _003COnInit_003Eb__19_2()
	{
	}

	internal void _003CSetToggleValue_003Eb__24_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__19_1()
	{
	}

	internal void _OnInit_b__19_4()
	{
	}

	internal void _OnInit_b__19_2()
	{
	}

	internal void _SetToggleValue_b__24_0()
	{
	}

	// LAMBDAGEN-END

}
