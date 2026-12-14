using System;
using System.Collections.Generic;

public class OnLineShopSystem
{





	internal bool _isOpen;

	public OnLineShopModel _model;

	public List<OnLineOrderInfo> newaddorderinfo;

	internal int dabaoyuanNum;

	internal int kefuyuanNum;

	public List<RecruitEmployeInfo> fireEmployees;

	public bool isOpen
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN OnLineShopSystem.set_isOpen
			OnLineShopModel pOVar1 = default;
			if (value != this._isOpen) {
				pOVar1 = this._model;
				this._isOpen = value;
				pOVar1.isOpen = value;
			}
			return;
			// END-AUTOGEN
		}
	}

	public OnLineShopSystem()
	{
	}

	public void InitData()
	{
		// AUTOGEN OnLineShopSystem.InitData
		bool bVar1 = default;
		FrameWork.GameManager pFVar2 = default;
		FrameWork.SaveManager pFVar3 = default;
		FrameWork.PlayerBaseData pFVar4 = default;
		OnLineShopModel pOVar5 = default;
		pFVar2 = FrameWork.GameManager.Instance;
		pFVar4 = pFVar3.basedata;
		if ((pFVar4 != null) && (Comma.Seq(pOVar5 = pFVar4.onLineShopModel, pOVar5 != null))) {
			this._model = pOVar5;
			bVar1 = Cv.B(pOVar5.isOpen);
			if (bVar1 != this._isOpen) {
				this._isOpen = bVar1;
				pOVar5.isOpen = bVar1;
			}
		}
		return;
		// END-AUTOGEN
	}

	internal int GetOnShiefCount()
	{
		return default;
	}

	public void UpdateDate(bool isJumpDay = false, bool isSelf = false, bool isOnlyUpdate = false, bool isUpdateKefu = true, bool isnight = false)
	{
	}

	internal void CheckEmployeeSalary()
	{
	}

	internal void ProcessOrderCount(int ordercount, List<int> BestSellList, List<int> UnSellList, bool isJumpDay, bool isSelf = false)
	{
	}

	internal int GetCurOneHourAddFans()
	{
		return default;
	}

	internal void ProcessOnLineShopEvent()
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

	internal void DeleteWaitPayOrderInfo(int _orderindex)
	{
		// AUTOGEN OnLineShopSystem.DeleteWaitPayOrderInfo
		OnLineShopModel pOVar1 = default;
		System.Collections.Generic.List<OnLineOrderInfo> pSVar2 = default;
		pOVar1 = this._model;
		pSVar2.RemoveAt(_orderindex);
		return;
		// END-AUTOGEN
	}

	public void AddRecordCompleteOrder(OnLineOrderInfo _orderInfo)
	{
	}

	internal void AddSellAmountList()
	{
	}

	internal void AddEveryOrdersToRecord()
	{
	}

	internal void AddEveryVisitorsToRecord()
	{
	}

	internal void AddOrderInfo(OnLineOrderInfo _orderInfo)
	{
	}

	internal void ProcessInDeliveryOver(int _orderindex)
	{
	}

	internal void DeleteAllCompleteOrderInfo()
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
		// AUTOGEN OnLineShopSystem.FansEveryOneHourByAd
		FrameWork.DataManager __this_00 = default;
		int iVar1 = default;
		int iVar4 = default;
		FrameWork.GameManager pFVar3 = default;
		OnLineShopModel pOVar2 = default;
		OnlineShopCreditScoreConfig pOVar5 = default;
		pOVar2 = this._model;
		if (pOVar2 != null) {
			iVar4 = (int)(pOVar2.Advisitors);
			if (iVar4 < 1) {
				return 0;
			}
			pFVar3 = FrameWork.GameManager.Instance;
			if (pFVar3 != null) {
				__this_00 = pFVar3.m_DataManager;
				pOVar2 = this._model;
				if ((pOVar2 != null) && (__this_00 != null)) {
					pOVar5 = __this_00.GetOnLineCreditLevelByScore(pOVar2._creditscore);
					if (pOVar5 != null) {
						iVar4 = (int)(pOVar5.minFansNum);
						iVar1 = (int)(pOVar5.maxFansNum);
						iVar4 = (int)(UnityEngine.Random.Range(iVar4, iVar1));
						return iVar4;
					}
				}
			}
		}
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public void AddShopType(OnLineShopType _type)
	{
	}

	public bool CheckShopType(OnLineShopType _type)
	{
		// AUTOGEN OnLineShopSystem.CheckShopType
		OnLineShopModel pOVar1 = default;
		pOVar1 = this._model;
		return (pOVar1.shoptype & _type) == _type;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public void DeleteShopType(OnLineShopType _type)
	{
	}

	public bool AddShopItem(ItemGoodsConfig _config)
	{
		return default;
	}

	internal void AddShopSellCount(int _id, int _count)
	{
	}

	public void CloseOnLineShop()
	{
		// AUTOGEN OnLineShopSystem.CloseOnLineShop
		OnLineShopModel pOVar1 = default;
		if (this._isOpen != false) {
			this._isOpen = false;
			pOVar1 = this._model;
			pOVar1.isOpen = false;
		}
		pOVar1 = new OnLineShopModel();
		this._model = pOVar1;
		return;
		// END-AUTOGEN
	}

	public void OpenOnLineShop(OnLineShopType _type)
	{
	}

	public int GetShopTypeCount()
	{
		return default;
	}

	internal int GetCurHour(int intertime)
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
		// AUTOGEN OnLineShopSystem.GetOnLineCreditLevel
		OnLineShopModel __this_00 = default;
		int iVar1 = default;
		if (this._isOpen == false) {
			return 0;
		}
		__this_00 = this._model;
		iVar1 = (int)(__this_00.CreditLevel);
		return iVar1;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public void Release()
	{
		// AUTOGEN OnLineShopSystem.Release
		OnLineShopModel pOVar1 = default;
		if (this._isOpen != false) {
			this._isOpen = false;
			pOVar1 = this._model;
			pOVar1.isOpen = false;
		}
		pOVar1 = new OnLineShopModel();
		this._model = pOVar1;
		return;
		// END-AUTOGEN
	}
}
