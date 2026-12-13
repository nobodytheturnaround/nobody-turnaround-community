using System;
using System.Collections.Generic;
using Newtonsoft.Json;

[Serializable]
public class OnLineShopModel
{
	public OnLineShopType shoptype;

	public bool isOpen;

	public float CumulativeFlow;

	private float _onlineMoney;

	public bool isEmployeeFire;

	private int _fans;

	private int _creditscore;

	private int _allOrderCount;

	private int _allCompleteScores;

	private int _allReturnGoodsScore;

	public int all5ServiceCount;

	public int all4ServiceCount;

	public int all3ServiceCount;

	public int all2ServiceCount;

	public int all1ServiceCount;

	public int goodEvaluationCount;

	public int badEvaluationCount;

	public int midEvaluationCount;

	private int _lastDailyVisitors;

	public List<RecruitEmployeInfo> badMoodEmployees;

	private int _lastdailypaymentamount;

	private int _lastdailyOrderCount;

	private int _adremainTime;

	private DateTime _UpdateTime;

	private int _orderidCumulativeValue;

	private int _shopExp;

	private int _allCompleteOrderCount;

	private int _allCompleteOrderMoney;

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
	private int _creditLevel;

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
			return default;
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

	private int _anchorvisitors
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
			return default;
		}
		set
		{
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
			return default;
		}
		set
		{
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
			return default;
		}
		set
		{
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
		}
	}

	[JsonIgnore]
	public int CreditLevel
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int ServerLevel
	{
		get
		{
			return default;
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
			return default;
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
			return default;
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
	private int BaseVisitor
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	private int CreditLvMulti
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	private int ServiceLvMulti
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
	private int FansNumPlus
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
		return null;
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
		return null;
	}

	public List<RecruitEmployeInfo> GetZhuBoList()
	{
		return null;
	}

	public OnLineShopModel()
	{
	}
}
