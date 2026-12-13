using System;
using System.Collections.Generic;

public class OnLineShopSystem
{





	private bool _isOpen;

	public OnLineShopModel _model;

	public List<OnLineOrderInfo> newaddorderinfo;

	private int dabaoyuanNum;

	private int kefuyuanNum;

	public List<RecruitEmployeInfo> fireEmployees;

	public bool isOpen
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public OnLineShopSystem()
	{
	}

	public void InitData()
	{
	}

	private int GetOnShiefCount()
	{
		return default;
	}

	public void UpdateDate(bool isJumpDay = false, bool isSelf = false, bool isOnlyUpdate = false, bool isUpdateKefu = true, bool isnight = false)
	{
	}

	private void CheckEmployeeSalary()
	{
	}

	private void ProcessOrderCount(int ordercount, List<int> BestSellList, List<int> UnSellList, bool isJumpDay, bool isSelf = false)
	{
	}

	private int GetCurOneHourAddFans()
	{
		return default;
	}

	private void ProcessOnLineShopEvent()
	{
	}

	public List<int> GetBestSelllist()
	{
		return null;
	}

	public List<int> GetUnSelllist()
	{
		return null;
	}

	public (int, int) GetWaitReturnGoodsNumAndMoney()
	{
		return default;
	}

	public List<ReturnGoodAgreeInfo> ProcessAllReturnGoodsByAgree()
	{
		return null;
	}

	public List<ReturnGoodRefuseInfo> ProcessAllReturnGoods(bool isRefused)
	{
		return null;
	}

	public ReturnGoodRefuseInfo ProcessReturnGoodRefuse(OnLineOrderInfo orderinfo, bool isRefused = false, bool isAll = false)
	{
		return null;
	}

	public ReturnGoodAgreeInfo ProcessReturnGoodAgree(OnLineOrderInfo orderinfo)
	{
		return null;
	}

	public (int, int) GetWaitPayAndIndeliveryNum()
	{
		return default;
	}

	public void OrderToInDelivery()
	{
	}

	public void AddServiceScore(int serviceScore)
	{
	}

	private void DeleteWaitPayOrderInfo(int _orderindex)
	{
	}

	public void AddRecordCompleteOrder(OnLineOrderInfo _orderInfo)
	{
	}

	private void AddSellAmountList()
	{
	}

	private void AddEveryOrdersToRecord()
	{
	}

	private void AddEveryVisitorsToRecord()
	{
	}

	private void AddOrderInfo(OnLineOrderInfo _orderInfo)
	{
	}

	private void ProcessInDeliveryOver(int _orderindex)
	{
	}

	private void DeleteAllCompleteOrderInfo()
	{
	}

	public void ChangeOrderStatus(int _orderid, OnLineOrderStatus _status)
	{
	}

	public void RemoveWaitOrder(int _orderid)
	{
	}

	public int FansEveryOneHourByAd()
	{
		return default;
	}

	public void AddShopType(OnLineShopType _type)
	{
	}

	public bool CheckShopType(OnLineShopType _type)
	{
		return default;
	}

	public void DeleteShopType(OnLineShopType _type)
	{
	}

	public bool AddShopItem(ItemGoodsConfig _config)
	{
		return default;
	}

	private void AddShopSellCount(int _id, int _count)
	{
	}

	public void CloseOnLineShop()
	{
	}

	public void OpenOnLineShop(OnLineShopType _type)
	{
	}

	public int GetShopTypeCount()
	{
		return default;
	}

	private int GetCurHour(int intertime)
	{
		return default;
	}

	public void ProcessKeFu(int intertime)
	{
	}

	public void ProcessDabao(int intertime)
	{
	}

	public int GetOnLineCreditLevel()
	{
		return default;
	}

	public void Release()
	{
	}
}
