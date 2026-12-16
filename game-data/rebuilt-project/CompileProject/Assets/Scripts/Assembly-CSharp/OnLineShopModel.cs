using System;
using System.Collections.Generic;
using Newtonsoft.Json;

[Serializable]
public class OnLineShopModel
{
	public OnLineShopType shoptype;

	public bool isOpen;

	public float CumulativeFlow;

	internal float _onlineMoney;

	public bool isEmployeeFire;

	internal int _fans;

	internal int _creditscore;

	internal int _allOrderCount;

	internal int _allCompleteScores;

	internal int _allReturnGoodsScore;

	public int all5ServiceCount;

	public int all4ServiceCount;

	public int all3ServiceCount;

	public int all2ServiceCount;

	public int all1ServiceCount;

	public int goodEvaluationCount;

	public int badEvaluationCount;

	public int midEvaluationCount;

	internal int _lastDailyVisitors;

	public List<RecruitEmployeInfo> badMoodEmployees;

	internal int _lastdailypaymentamount;

	internal int _lastdailyOrderCount;

	internal int _adremainTime;

	internal DateTime _UpdateTime;

	internal int _orderidCumulativeValue;

	internal int _shopExp;

	internal int _allCompleteOrderCount;

	internal int _allCompleteOrderMoney;

	public DailyNoticeInfo dailyNoticeInfo;

	public List<OnLineShopItem> ShopItems;

	public List<OnLineOrderInfo> OrderList;

	public List<OnLineOrderInfo> recordCompleteOrderList;

	public List<int> RecordSellAmountEveryDay;

	public List<int> RecordOrdersEveryDay;

	public List<int> RecordVisitorsEveryDay;

	public Dictionary<int, OnLineEventInfo> OnLineEventDic;

	public int DailytotalMoney;

	public int DailytotalOrderCount;

	public int DailytotalVisitors;

	public int AddNewShopItemCount;

	[JsonIgnore]
	internal int _creditLevel;

	[JsonIgnore]
	public int SelfExtralAddOrderCount;

	[JsonIgnore]
	public int SelfExtralVisitorsCount;

	[JsonIgnore]
	public int SelfExtraFansCount;

	public float OnlineMoney
	{
		get
		{
			// AUTOGEN OnLineShopModel.get_OnlineMoney
			return this._onlineMoney;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	public int Fans
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN OnLineShopModel.set_Fans
			if (value < 0) {
				value = 0;
			}
			this._fans = value;
			return;
			// END-AUTOGEN
		}
	}

	public int CreditScore
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	internal int _anchorvisitors
	{
		get
		{
			return default;
		}
	}

	public int AllOrderCount
	{
		get
		{
			// AUTOGEN OnLineShopModel.get_AllOrderCount
			return this._allOrderCount;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN OnLineShopModel.set_AllOrderCount
			this._allOrderCount = value;
			return;
			// END-AUTOGEN
		}
	}

	public int AllCompleteScores
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public int AllReturnGoodsScore
	{
		get
		{
			// AUTOGEN OnLineShopModel.get_AllReturnGoodsScore
			return this._allReturnGoodsScore;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN OnLineShopModel.set_AllReturnGoodsScore
			this._allReturnGoodsScore = value;
			return;
			// END-AUTOGEN
		}
	}

	public int LastDailyVisitors
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN OnLineShopModel.set_LastDailyVisitors
			this._lastDailyVisitors = value;
			return;
			// END-AUTOGEN
		}
	}

	public int LastDailyPaymentAmount
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN OnLineShopModel.set_LastDailyPaymentAmount
			this._lastdailypaymentamount = value;
			return;
			// END-AUTOGEN
		}
	}

	public int LastDailyOrderCount
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN OnLineShopModel.set_LastDailyOrderCount
			this._lastdailyOrderCount = value;
			return;
			// END-AUTOGEN
		}
	}

	public int AdRemainTime
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN OnLineShopModel.set_AdRemainTime
			this._adremainTime = value;
			return;
			// END-AUTOGEN
		}
	}

	public DateTime UpdateTime
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public int OrderIdCumulativeValue
	{
		get
		{
			// AUTOGEN OnLineShopModel.get_OrderIdCumulativeValue
			return this._orderidCumulativeValue;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN OnLineShopModel.set_OrderIdCumulativeValue
			this._orderidCumulativeValue = value;
			return;
			// END-AUTOGEN
		}
	}

	public int ShopExp
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN OnLineShopModel.set_ShopExp
			if (value < 0) {
				value = 0;
			}
			this._shopExp = value;
			return;
			// END-AUTOGEN
		}
	}

	public int AllCompleteOrderCount
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN OnLineShopModel.set_AllCompleteOrderCount
			this._allCompleteOrderCount = value;
			return;
			// END-AUTOGEN
		}
	}

	public int AllCompleteOrderMoney
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN OnLineShopModel.set_AllCompleteOrderMoney
			this._allCompleteOrderMoney = value;
			return;
			// END-AUTOGEN
		}
	}

	[JsonIgnore]
	public int CreditLevel
	{
		get
		{
			// AUTOGEN OnLineShopModel.get_CreditLevel
			FrameWork.DataManager __this_00 = default;
			int iVar1 = default;
			int iVar2 = default;
			DailyNoticeInfo pDVar4 = default;
			FrameWork.GameManager pFVar3 = default;
			OnlineShopCreditScoreConfig pOVar5 = default;
			pFVar3 = FrameWork.GameManager.Instance;
			if ((pFVar3 != null) && (Comma.Seq(__this_00 = pFVar3.m_DataManager, __this_00 != null))) {
				pOVar5 = __this_00.GetOnLineCreditLevelByScore(this._creditscore);
				if (pOVar5 != null) {
					iVar1 = (int)(pOVar5.creditLv);
					iVar2 = (int)(this._creditLevel);
					if (iVar1 != iVar2) {
						if (iVar2 != 0) {
							pDVar4 = this.dailyNoticeInfo;
							if (pDVar4 == null) {
								throw new System.NullReferenceException();
							}
							pDVar4.LastCreditLevel = iVar2;
						}
						this._creditLevel = iVar1;
					}
					return iVar1;
				}
			}
			throw new System.NullReferenceException();
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	[JsonIgnore]
	public int ServerLevel
	{
		get
		{
			// AUTOGEN OnLineShopModel.get_ServerLevel
			int iVar1 = default;
			int iVar2 = default;
			int iVar3 = default;
			iVar3 = (int)(this._allOrderCount);
			if (iVar3 == 0) {
				iVar3 = 0;
			} else {
				iVar2 = (int)(this._allCompleteScores);
				iVar1 = (int)(this._allReturnGoodsScore);
				iVar2 = (int)(UnityEngine.Mathf.CeilToInt(((float)(iVar1 + iVar2)) / ((float)iVar3)));
				iVar3 = 0;
				if (0 < iVar2) {
					if (5 < iVar2) {
						iVar2 = 5;
					}
					iVar3 = (int)(iVar2);
				}
			}
			return iVar3;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	[JsonIgnore]
	public int VisitorsOneHour
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int Advisitors
	{
		get
		{
			// AUTOGEN OnLineShopModel.get_Advisitors
			FrameWork.DataManager __this_00 = default;
			FrameWork.GameManager pFVar1 = default;
			OnlineShopCreditScoreConfig pOVar2 = default;
			if (this._adremainTime < 1) {
				return 0;
			}
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_DataManager, __this_00 != null))) {
				pOVar2 = __this_00.GetOnLineCreditLevelByScore(this._creditscore);
				if (pOVar2 != null) {
					return pOVar2.advVisitor;
				}
			}
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	[JsonIgnore]
	public int TimeInterval
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int AdPriceDaily
	{
		get
		{
			// AUTOGEN OnLineShopModel.get_AdPriceDaily
			FrameWork.DataManager __this_00 = default;
			FrameWork.GameManager pFVar1 = default;
			OnlineShopCreditScoreConfig pOVar2 = default;
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_DataManager, __this_00 != null))) {
				pOVar2 = __this_00.GetOnLineCreditLevelByScore(this._creditscore);
				if (pOVar2 != null) {
					return pOVar2.advPrice;
				}
			}
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	[JsonIgnore]
	public float BaseConversionRate
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int BaseReturnGoosRate
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int GoodEvaluateWeight
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int MidEvaluateWeight
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int BadEvaluateWeight
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int ExpressCostRate
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int MinDiscountRate
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int MaxDiscountRate
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	internal int BaseVisitor
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	internal int CreditLvMulti
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	internal int ServiceLvMulti
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int FansNumDiv
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	internal int FansNumPlus
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int MaxFansNumRate
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int MinPlayerRunOrder
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int MaxPlayerRunOrder
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int MinPlayerRunVisitor
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int MaxPlayerRunVisitor
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int BestSellChance
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int UnsalableChance
	{
		get
		{
			return default;
		}
	}

	public void AddMoney(float _money)
	{
	}

	public (int, float) GetKefuDaoGouValueAndMoodFactor()
	{
		return default;
	}

	public (int, float) GetKefuFuWuValueAndMoodFactor()
	{
		return default;
	}

	public RecruitEmployeInfo GetKeFuInfo()
	{
		// AUTOGEN OnLineShopModel.GetKeFuInfo
		RecruitEmployeesSystem __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		System.Collections.Generic.List<RecruitEmployeInfo> pSVar3 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if (((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) && (Comma.Seq(__this_00 = pFVar2.RecruitEmployeesSystem, __this_00 != null))) {
			pSVar3 = __this_00.GetEmployeByJobId(4);
			if (pSVar3 != null) {
				if (pSVar3.Count < 1) {
					return null;
				}
				return pSVar3[0];
			}
		}
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public (int, float) GetZhuBoDaiHuoValueAndMoodFactor()
	{
		return default;
	}

	public (int, float) GetZhuBoVisitorsValueAndMoodFactor()
	{
		return default;
	}

	public (int, float, int) GetDaBaoskillValueAndMoodFactor()
	{
		return default;
	}

	public List<RecruitEmployeInfo> GetAllDaBaoList()
	{
		// AUTOGEN OnLineShopModel.GetAllDaBaoList
		RecruitEmployeesSystem __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		System.Collections.Generic.List<RecruitEmployeInfo> pSVar3 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		pSVar3 = __this_00.GetEmployeByJobId(6);
		return pSVar3;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public List<RecruitEmployeInfo> GetZhuBoList()
	{
		// AUTOGEN OnLineShopModel.GetZhuBoList
		RecruitEmployeesSystem __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		System.Collections.Generic.List<RecruitEmployeInfo> pSVar3 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		pSVar3 = __this_00.GetEmployeByJobId(5);
		return pSVar3;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public OnLineShopModel()
	{
	}
}
