using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using ScrollView;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.ResourceManagement.AsyncOperations;
using UnityEngine.UI;
using XCharts;

public partial class PurchasePanel : BasePanel
{
	public class PurchaseUIItem
	{
		public int itemid;

		public int HoldCount;

		public int purchaseCount;

		public bool isSelected;

		public PurchaseGoodItem iteminfo;

		public ItemVegetablesConfig VegetableInfo;

		public int TotalPrice
		{
			get
			{
				return default;
			}
		}

		public PurchaseUIItem()
		{
		}
	}






	public Button closeBtn;

	public Text myGoldText;

	public Text totaltrandePriceText;

	public Button purchaseButton;

	public Text panelTitle;

	public Text ItemTitleText;

	public Text tradePriceChangeText;

	public Text profitText;

	public Text goodStockText;

	public LineChart lineChart;

	public Text VegeIntroduceText;

	public LoopScrollView loopScrollView;

	public Transform contentParent;

	public GameObject DetailObj;

	public Transform kucunTransform;

	public Sprite normalMoneySprite;

	public Sprite cantingMoneySprite;

	public Text shopfriendship;

	public Text discountValueText;

	public Text discountRateText;

	internal string iconprefix;

	internal PurChaseType purChaseType;

	internal PurchaseSystem _purchaseSystem;

	internal int _totaltrandePrice;

	internal int TotalDiscountRatePrice;

	internal List<PurchaseUIItem> _purchaseUIItemList;

	internal Dictionary<string, AsyncOperationHandle<Sprite>> addSpriteDic;

	internal int openType;

	internal int npcid;

	internal int persionShip;

	internal float curDiscountRate;

	public int TotalTradePrice
	{
		get
		{
			// AUTOGEN PurchasePanel.get_TotalTradePrice
			return this._totaltrandePrice;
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

	internal void RefreshKuCun()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void DelayShow()
	{
	}

	public override void HidePanel()
	{
	}

	internal void UpdateChildSprite(GameObject go, int index)
	{
	}

	internal void UpdateTotalPrice()
	{
	}

	internal void AllDisAble()
	{
	}

	internal void ToggleValue(int index)
	{
	}

	internal void SetChartInfo(PurchaseGoodItem _item)
	{
	}

	internal void UpdateChildGameObject(GameObject go, int index)
	{
	}

	public PurchasePanel()
	{
	}

	internal void _003COnInit_003Eb__31_1()
	{
	}

	internal bool _003CShowPanel_003Eb__38_0(ItemVegetablesConfig v)
	{
		return default;
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__31_1()
	{
	}

	// LAMBDAGEN-END

}
