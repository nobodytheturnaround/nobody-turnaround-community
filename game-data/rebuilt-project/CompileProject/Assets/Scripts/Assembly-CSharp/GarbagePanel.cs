using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class GarbagePanel : BasePanel
{
	public class BusinessBarInfo
	{
		public GameObject go;

		public Text title;

		public InputField field;

		public Button leftBtn;

		public Button rightBtn;

		public Button maxBtn;

		internal float _price;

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
				// AUTOGEN GarbagePanel.BusinessBarInfo.set_price
			this._price = value;
			return;
				// END-AUTOGEN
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

	internal float _sellPrice;

	internal BusinessBarInfo yilaguan;

	internal BusinessBarInfo suliaoping;

	internal BusinessBarInfo zhixiang;

	internal BusinessBarInfo feitie;

	internal BusinessBarInfo dianping;

	internal int LastDay;

	internal int npcid;

	public float SellPrice
	{
		get
		{
			// AUTOGEN GarbagePanel.get_SellPrice
			return this._sellPrice;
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

	internal float GetValueByMinMax(ItemGarbageConfig garbageConfig)
	{
		// AUTOGEN GarbagePanel.GetValueByMinMax
		float fVar1 = default;
		fVar1 = (float)(((float)UnityEngine.Random.Range(garbageConfig.minVlue, garbageConfig.maxVlue)));
		return fVar1;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal float GetRealPrice(float price)
	{
		return default;
	}

	public override void HidePanel()
	{
	}

	internal void SetToggleValue(BagGarbagePanel.ItemGarbageInfo info)
	{
	}

	internal void UpdatePrice()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	internal void UpdateBarItemInfo(BusinessBarInfo barinfo, int itemid)
	{
	}

	public void UpdaetSellPrice()
	{
		// AUTOGEN GarbagePanel.UpdaetSellPrice
		float fVar1 = default;
		float fVar10 = default;
		float fVar11 = default;
		float fVar2 = default;
		float fVar3 = default;
		float fVar4 = default;
		float fVar5 = default;
		float fVar7 = default;
		float fVar8 = default;
		float fVar9 = default;
		GarbagePanel.BusinessBarInfo pGVar6 = default;
		pGVar6 = this.yilaguan;
		if (pGVar6 != null) {
			fVar1 = (float)(pGVar6.curnum);
			fVar7 = (float)(pGVar6.price);
			pGVar6 = this.suliaoping;
			if (pGVar6 != null) {
				fVar2 = (float)(pGVar6.curnum);
				fVar8 = (float)(pGVar6.price);
				pGVar6 = this.zhixiang;
				if (pGVar6 != null) {
					fVar3 = (float)(pGVar6.curnum);
					fVar9 = (float)(pGVar6.price);
					pGVar6 = this.feitie;
					if (pGVar6 != null) {
						fVar4 = (float)(pGVar6.curnum);
						fVar10 = (float)(pGVar6.price);
						pGVar6 = this.dianping;
						if (pGVar6 != null) {
							fVar5 = (float)(pGVar6.curnum);
							fVar11 = (float)(pGVar6.price);
							this.SellPrice = fVar8 * fVar2 + fVar7 * fVar1 + fVar9 * fVar3 + fVar10 * fVar4 + fVar11 * fVar5;
							return;
						}
					}
				}
			}
		}
		// END-AUTOGEN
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

	internal void _003COnInit_003Eb__23_2()
	{
	}

	internal void _003COnInit_003Eb__23_3(string str)
	{
	}

	internal void _003COnInit_003Eb__23_4(string str)
	{
	}

	internal void _003COnInit_003Eb__23_5(string str)
	{
	}

	internal void _003COnInit_003Eb__23_6(string str)
	{
	}

	internal void _003COnInit_003Eb__23_7(string str)
	{
	}

	internal void _003CUpdatePrice_003Eb__28_0(Sprite s)
	{
	}

	internal void _003CUpdatePrice_003Eb__28_1(Sprite s)
	{
	}

	internal void _003CUpdatePrice_003Eb__28_2(Sprite s)
	{
	}

	internal void _003CUpdatePrice_003Eb__28_3(Sprite s)
	{
	}

	internal void _003CUpdatePrice_003Eb__28_4(Sprite s)
	{
	}

	internal void _003CUpdatePrice_003Eb__28_5(Sprite s)
	{
	}

	internal void _003CUpdatePrice_003Eb__28_6(Sprite s)
	{
	}

	internal void _003CUpdatePrice_003Eb__28_7(Sprite s)
	{
	}

	internal void _003CUpdatePrice_003Eb__28_8(Sprite s)
	{
	}

	internal void _003CUpdatePrice_003Eb__28_9(Sprite s)
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__23_2()
	{
		// AUTOGEN GarbagePanel._OnInit_b__23_2
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.SellGarbage();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ExitPanel((PanelName)0x1f);
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
