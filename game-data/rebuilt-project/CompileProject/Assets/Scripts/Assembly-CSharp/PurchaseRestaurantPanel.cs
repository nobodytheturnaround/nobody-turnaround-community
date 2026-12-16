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

public partial class PurchaseRestaurantPanel : BasePanel
{
	public enum PurChaseType
	{
		数码 = 1,
		农贸 = 2
	}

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
				// AUTOGEN PurchaseRestaurantPanel.PurchaseUIItem.get_TotalPrice
			ItemVegetablesConfig pIVar2 = default;
			PurchaseGoodItem pPVar1 = default;
			pPVar1 = this.iteminfo;
			if (pPVar1 != null) {
				return pPVar1._tradePrice * this.purchaseCount;
			}
			pIVar2 = this.VegetableInfo;
			return pIVar2.price * this.purchaseCount;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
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

	public Button homebuyButton;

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

	public GameObject tips;

	public Text vegNumDesc;

	internal string iconprefix;

	internal PurChaseType purChaseType;

	internal PurchaseSystem _purchaseSystem;

	internal float _totaltrandePrice;

	internal bool buyforHome;

	internal List<PurchaseUIItem> _purchaseUIItemList;

	internal Dictionary<string, AsyncOperationHandle<Sprite>> addSpriteDic;

	internal int openType;

	public float TotalTradePrice
	{
		get
		{
			// AUTOGEN PurchaseRestaurantPanel.get_TotalTradePrice
			return this._totaltrandePrice;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	internal void HomeBuy()
	{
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

	internal void InitTips()
	{
	}

	public PurchaseRestaurantPanel()
	{
	}

	internal void _003COnInit_003Eb__33_1()
	{
	}

	internal bool _003CShowPanel_003Eb__37_0(ItemVegetablesConfig v)
	{
		return default;
	}

	internal void _003CInitTips_003Eg__initTip_007C46_0(GameObject go, string str)
	{
	}

	internal void _003CInitTips_003Eb__46_2()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__33_1()
	{
	}

	internal void _InitTips_b__46_2()
	{
		// AUTOGEN PurchaseRestaurantPanel._InitTips_b__46_2
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.tips;
		pUVar1.SetActive(false);
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
