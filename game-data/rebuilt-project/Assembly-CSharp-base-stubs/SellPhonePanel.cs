using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class SellPhonePanel : BasePanel
{
	private class SellPhoneItem
	{
		public Toggle to;

		public GameObject go;

		public Image icon;

		private int _price;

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




	private List<SellPhoneItem> _itemList;

	public Text curholdMoneyTxt;

	public Text sellTotalPriceTxt;

	public Button closeBtn;

	public Button sellBtn;

	private int _selltotalprice;

	private List<int> _sellList;

	private int SellTotalPrice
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

	private void SetToggleValue(SellPhoneItem item, bool b)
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

	private void _003COnInit_003Eb__11_1()
	{
	}
}
