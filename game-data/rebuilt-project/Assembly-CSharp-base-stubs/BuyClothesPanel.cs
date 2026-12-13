using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class BuyClothesPanel : BasePanel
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




	private List<BuyClothItem> clothesItemList;

	private BuyClothItem curselectconfig;

	public Text title;

	public Text desc;

	public Button buyBtn;

	private UnityAction goumaiAction;

	private UnityAction yigoumaiAction;

	public GameObject model;

	public Text clothinfotitle;

	public Text clothinfoDetail;

	private float curmoney;

	public Text curholdMoneyTxt;

	public Button CloseBtn;

	public Animator detailsAnimaotor;

	public Image clothIcon;

	public Text ClothesPropertiesText;

	public Text cleanlinessShow;

	private int obf11_1;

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

	private void SetToggleValue(BuyClothItem item)
	{
	}

	private void UpdateModel()
	{
	}

	public BuyClothesPanel()
	{
	}

	private void _003COnInit_003Eb__19_1()
	{
	}

	private void _003COnInit_003Eb__19_4()
	{
	}

	private void _003COnInit_003Eb__19_2()
	{
	}

	private void _003CSetToggleValue_003Eb__24_0()
	{
	}
}
