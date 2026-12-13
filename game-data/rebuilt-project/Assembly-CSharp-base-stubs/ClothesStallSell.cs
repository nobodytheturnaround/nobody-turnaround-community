using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class ClothesStallSell : BasePanel
{
	public class SellStallClothesItem
	{
		public Toggle to;

		public GameObject go;

		public Image icon;

		private int _price;

		public Text priceTxt;

		private int _clean;

		public Text cleanTxt;

		public int id;

		public ItemChothesConfig config;

		public int price
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public int clean
		{
			set
			{
			}
		}

		public SellStallClothesItem()
		{
		}
	}




	private List<SellStallClothesItem> clothesItemList;

	public Text curholdMoneyTxt;

	public Text sellTotalPriceTxt;

	public Button closeBtn;

	public Button sellBtn;

	private int _selltotalprice;

	private List<int> sellclothidlist;

	private int sellTotalPrice
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public override void OnInit()
	{
	}

	private void SetToggleValue(SellStallClothesItem item, bool b)
	{
	}

	public override void HidePanel()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public ClothesStallSell()
	{
	}

	private void _003COnInit_003Eb__11_1()
	{
	}
}
