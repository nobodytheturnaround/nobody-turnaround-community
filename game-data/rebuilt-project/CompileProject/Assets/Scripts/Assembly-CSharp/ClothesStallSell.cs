using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class ClothesStallSell : BasePanel
{
	public class SellStallClothesItem
	{
		public Toggle to;

		public GameObject go;

		public Image icon;

		internal int _price;

		public Text priceTxt;

		internal int _clean;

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




	internal List<SellStallClothesItem> clothesItemList;

	public Text curholdMoneyTxt;

	public Text sellTotalPriceTxt;

	public Button closeBtn;

	public Button sellBtn;

	internal int _selltotalprice;

	internal List<int> sellclothidlist;

	internal int sellTotalPrice
	{
		get
		{
			// AUTOGEN ClothesStallSell.get_sellTotalPrice
			return this._selltotalprice;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	public override void OnInit()
	{
	}

	internal void SetToggleValue(SellStallClothesItem item, bool b)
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

	internal void _003COnInit_003Eb__11_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__11_1()
	{
	}

	// LAMBDAGEN-END

}
