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

public class PurchaseRestaurantPanel : BasePanel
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

	private string iconprefix;

	private PurChaseType purChaseType;

	private PurchaseSystem _purchaseSystem;

	private float _totaltrandePrice;

	private bool buyforHome;

	private List<PurchaseUIItem> _purchaseUIItemList;

	private Dictionary<string, AsyncOperationHandle<Sprite>> addSpriteDic;

	private int openType;

	public float TotalTradePrice
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	private void HomeBuy()
	{
	}

	public override void OnInit()
	{
	}

	private void RefreshKuCun()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void DelayShow()
	{
	}

	public override void HidePanel()
	{
	}

	private void UpdateChildSprite(GameObject go, int index)
	{
	}

	private void UpdateTotalPrice()
	{
	}

	private void AllDisAble()
	{
	}

	private void ToggleValue(int index)
	{
	}

	private void SetChartInfo(PurchaseGoodItem _item)
	{
	}

	private void UpdateChildGameObject(GameObject go, int index)
	{
	}

	private void InitTips()
	{
	}

	public PurchaseRestaurantPanel()
	{
	}

	private void _003COnInit_003Eb__33_1()
	{
	}

	private bool _003CShowPanel_003Eb__37_0(ItemVegetablesConfig v)
	{
		return default;
	}

	private void _003CInitTips_003Eg__initTip_007C46_0(GameObject go, string str)
	{
	}

	private void _003CInitTips_003Eb__46_2()
	{
	}
}
