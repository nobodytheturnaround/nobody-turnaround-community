using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class SellPhonePanel : BasePanel
{
	internal class SellPhoneItem
	{
		public Toggle to;

		public GameObject go;

		public Image icon;

		internal int _price;

		public Text priceTxt;

		public Text descTxt;

		public ItemToolConfig config;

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

		public SellPhoneItem()
		{
		}
	}




	internal List<SellPhoneItem> _itemList;

	public Text curholdMoneyTxt;

	public Text sellTotalPriceTxt;

	public Button closeBtn;

	public Button sellBtn;

	internal int _selltotalprice;

	internal List<int> _sellList;

	internal int SellTotalPrice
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

	internal void SetToggleValue(SellPhoneItem item, bool b)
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

	public SellPhonePanel()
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
