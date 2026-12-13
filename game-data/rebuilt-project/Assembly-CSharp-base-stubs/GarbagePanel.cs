using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class GarbagePanel : BasePanel
{
	public class BusinessBarInfo
	{
		public GameObject go;

		public Text title;

		public InputField field;

		public Button leftBtn;

		public Button rightBtn;

		public Button maxBtn;

		private float _price;

		public float curnum;

		public ItemGarbageConfig Config;

		public float maxnum;

		public Image tishiim;

		public float price
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public BusinessBarInfo()
		{
		}

		internal static float _003Cget_price_003Eg__GetRealPrice_007C8_0(float _price)
		{
			return default;
		}
	}





	public Transform contentParent;

	public Text ChoiceTitle;

	public Text ChoiceDetail;

	public Text LoadTxt;

	public Image LoadImage;

	public List<BagGarbagePanel.ItemGarbageInfo> itemBgInfos;

	public Text sellText;

	public Button leftBtn;

	public Button sellBtn;

	public Button closeBtn;

	public GameObject citiaoTips;

	public Text myMoneyTxt;

	private float _sellPrice;

	private BusinessBarInfo yilaguan;

	private BusinessBarInfo suliaoping;

	private BusinessBarInfo zhixiang;

	private BusinessBarInfo feitie;

	private BusinessBarInfo dianping;

	private int LastDay;

	private int npcid;

	public float SellPrice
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

	private float GetValueByMinMax(ItemGarbageConfig garbageConfig)
	{
		return default;
	}

	private float GetRealPrice(float price)
	{
		return default;
	}

	public override void HidePanel()
	{
	}

	private void SetToggleValue(BagGarbagePanel.ItemGarbageInfo info)
	{
	}

	private void UpdatePrice()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	private void UpdateBarItemInfo(BusinessBarInfo barinfo, int itemid)
	{
	}

	public void UpdaetSellPrice()
	{
	}

	public void SellGarbage()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void UpdateCameraFieldOfView(int endValue)
	{
	}

	public GarbagePanel()
	{
	}

	private void _003COnInit_003Eb__23_2()
	{
	}

	private void _003COnInit_003Eb__23_3(string str)
	{
	}

	private void _003COnInit_003Eb__23_4(string str)
	{
	}

	private void _003COnInit_003Eb__23_5(string str)
	{
	}

	private void _003COnInit_003Eb__23_6(string str)
	{
	}

	private void _003COnInit_003Eb__23_7(string str)
	{
	}

	private void _003CUpdatePrice_003Eb__28_0(Sprite s)
	{
	}

	private void _003CUpdatePrice_003Eb__28_1(Sprite s)
	{
	}

	private void _003CUpdatePrice_003Eb__28_2(Sprite s)
	{
	}

	private void _003CUpdatePrice_003Eb__28_3(Sprite s)
	{
	}

	private void _003CUpdatePrice_003Eb__28_4(Sprite s)
	{
	}

	private void _003CUpdatePrice_003Eb__28_5(Sprite s)
	{
	}

	private void _003CUpdatePrice_003Eb__28_6(Sprite s)
	{
	}

	private void _003CUpdatePrice_003Eb__28_7(Sprite s)
	{
	}

	private void _003CUpdatePrice_003Eb__28_8(Sprite s)
	{
	}

	private void _003CUpdatePrice_003Eb__28_9(Sprite s)
	{
	}
}
