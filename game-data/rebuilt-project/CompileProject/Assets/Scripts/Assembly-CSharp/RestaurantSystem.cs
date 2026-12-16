using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;

public class RestaurantSystem
{














	public bool isCreate;

	public bool isFirstInGuide;

	public bool isOpenGuide;

	public bool isOpen;

	public bool haveOpenToday;

	public bool haveResultToday;

	public int changePopToday;

	public bool _haveAddStamina;

	public int popularity;

	public List<RestaurantWareHouseItem> restaurantWareHouse;

	public List<int> curMenuList;

	public Dictionary<int, int> iceBoxDic;

	public List<RestaurantOrderItem> orderList;

	public RestaurantDayInfo lastDayInfo;

	public RestaurantDayInfo todayInfo;

	public List<RestaurantDayInfo> dayInfoList;

	public bool isSellFinish;

	internal int _orderIndex;

	public List<int> unLockCookBookList;

	public int totalExp;

	public int curCookerBuildNum;

	public int maxCookerBuildNum;

	public int maxWaiterNum;

	public int curBackmanBuildNum;

	public int maxBackmanBuildNum;

	public int curIceBoxBuildNum;

	public int maxIceBoxBuildNum;

	public int curQiecaiBuildNum;

	public int maxQiecaiBuildNum;

	public List<RestaurantCooker> cookerList;

	public List<RestaurantWorker> waiterList;

	public List<RestaurantWorker> backmanList;

	public List<RestaurantWorker> qiecaiList;

	public Dictionary<int, RestaurantTableItem> tableDic;

	public List<RestaurantEvaluationItem> evaList;

	public int waitTableNum;

	public int totalTableNum;

	public readonly int totalTableNumSetp1;

	public readonly int totalTableNumSetp2;

	public int guFeng;

	internal int _timeCount;

	public int hour;

	public int second;

	internal int _money;

	public int curDingDanOrderId;

	public int notEnoughVegPopChang;

	public int addPopularyTableNum;

	public bool isNoPay;

	public bool isFirstOpenToday;

	public Dictionary<string, Sprite> cbSprites;

	public int totalTableMaybe;

	public int Money
	{
		get
		{
			// AUTOGEN RestaurantSystem.get_Money
			return this._money;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN RestaurantSystem.set_Money
			bool cVar3 = default;
			RestaurantGameManager pRVar1 = default;
			RestaurantUIPanel pRVar2 = default;
			this._money = value;
			pRVar1 = RestaurantGameManager.SP;
			cVar3 = Cv.B((pRVar1 != null));
			if (cVar3) {
				pRVar1 = RestaurantGameManager.SP;
				if (pRVar1 == null) {
					throw new System.NullReferenceException();
				}
				pRVar2 = pRVar1._ui;
				cVar3 = Cv.B((pRVar2 != null));
				if (cVar3) {
					pRVar1 = RestaurantGameManager.SP;
					if ((pRVar1 == null) || (Comma.Seq(pRVar2 = pRVar1._ui, pRVar2 == null))) {
						throw new System.NullReferenceException();
					}
					pRVar2.UpdateMoneyTxt();
				}
			}
			return;
			// END-AUTOGEN
		}
	}

	public RestaurantSystem()
	{
	}

	internal void TimeUpdate()
	{
	}

	public void InitTime()
	{
		// AUTOGEN RestaurantSystem.InitTime
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		PlayerConf pPVar3 = default;
		this._timeCount = 0;
		pFVar1 = FrameWork.GameManager.Instance;
		if (((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) && (Comma.Seq(pPVar3 = pFVar2.PlayerConf, pPVar3 != null))) {
			this.hour = pPVar3.hour;
			pFVar1 = FrameWork.GameManager.Instance;
			if (((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) && (Comma.Seq(pPVar3 = pFVar2.PlayerConf, pPVar3 != null))) {
				this.second = (pPVar3.Seconds % 0xe10) / 0x3c;
				return;
			}
		}
		// END-AUTOGEN
	}

	public void StartTime()
	{
	}

	public void InitData()
	{
	}

	public void UpdateAllWorkers()
	{
	}

	public void UpdateTableBuildNum(int tableNum)
	{
	}

	public void UpdateCookerBuildNum(int num)
	{
	}

	public void UpdateBackmanBuildNum(int num)
	{
	}

	public void UpdateQiecaiBuildNum(int num)
	{
	}

	public void UpdateIceBoxBuildNum(int num)
	{
		// AUTOGEN RestaurantSystem.UpdateIceBoxBuildNum
		RestaurantOpenGuide __this_00 = default;
		RestaurantGameManager pRVar1 = default;
		RestaurantUIPanel pRVar2 = default;
		this.curIceBoxBuildNum = num;
		pRVar1 = RestaurantGameManager.SP;
		if (((pRVar1 != null) && (Comma.Seq(pRVar2 = pRVar1._ui, pRVar2 != null))) && (Comma.Seq(__this_00 = pRVar2.restaurantOpenGuide, __this_00 != null))) {
			__this_00.CheckValue(false);
			pRVar1 = RestaurantGameManager.SP;
			if (pRVar1 != null) {
				pRVar1.InitIceBoxBuild();
				return;
			}
		}
		// END-AUTOGEN
	}

	public void Release()
	{
	}

	public void OnClose()
	{
	}

	public void UpdateDay()
	{
	}

	internal RestaurantWareHouseItem GetVegtabItem(int id)
	{
		return null;
	}

	public void AddWarehouseVegtables(int itemId, int num, bool isBuy = true)
	{
	}

	public bool RemoveWarehouseVegeTable(int vegId, int num)
	{
		// AUTOGEN RestaurantSystem.RemoveWarehouseVegeTable
		int iVar1 = default;
		RestaurantWareHouseItem pRVar2 = default;
		pRVar2 = this.GetVegtabItem(vegId);
		if ((pRVar2 == null) || (Comma.Seq(iVar1 = (int)(pRVar2.num), iVar1 < num))) {
			return false;
		}
		pRVar2.num = iVar1 - num;
		return true;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public int GetWarehouseVegtablesById(int id)
	{
		return default;
	}

	public int GetWarehouseVegtablesNum()
	{
		return default;
	}

	public bool IsWarehouseEmpty()
	{
		return default;
	}

	internal int GetEmptyTable()
	{
		return default;
	}

	public int GetCurTableNum()
	{
		return default;
	}

	public void OpenDoor()
	{
	}

	public void StopGuestInTimer()
	{
		// AUTOGEN RestaurantSystem.StopGuestInTimer
		FrameWork.TimerManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.RemoveTimer("RestaurantGeustIn", false);
		return;
		// END-AUTOGEN
	}

	public void StopUpdateTimer()
	{
		// AUTOGEN RestaurantSystem.StopUpdateTimer
		FrameWork.TimerManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.RemoveTimer("restaurantTime", false);
		return;
		// END-AUTOGEN
	}

	public void StopAllTimer()
	{
		// AUTOGEN RestaurantSystem.StopAllTimer
		FrameWork.GameManager pFVar1 = default;
		FrameWork.TimerManager pFVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_TimerManager, pFVar2 != null))) {
			pFVar2.RemoveTimer("restaurantTime", false);
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_TimerManager, pFVar2 != null))) {
				pFVar2.RemoveTimer("RestaurantGeustIn", false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void CloseDoor()
	{
	}

	public void AddTableOrder()
	{
	}

	public void CheckWaitOrderTable()
	{
	}

	public void ClickWaitTable(int tableId)
	{
	}

	public bool TableOrderStart(int tableId)
	{
		return default;
	}

	internal void CalcDishes(RestaurantTableItem table, List<int> haveMenuList, int dishesNum, int type)
	{
	}

	internal int GetCookBookId(List<int> haveMenuList, out RestaurantOrderState orderState, out bool isCanOrder, RestaurantCookBookType cbType)
	{ orderState = default; isCanOrder = default; orderState = default; isCanOrder = default; orderState = default; isCanOrder = default;
		return default;
	}

	public bool OrderToFirst(RestaurantOrderItem orderItem)
	{
		return default;
	}

	public string GetBugVegDesc()
	{
		return null;
	}

	public bool IsHaveEnoughVeg()
	{
		return default;
	}

	public bool IsHaveBadMood()
	{
		return default;
	}

	public int GetTimeOutTableId()
	{
		return default;
	}

	public void CheckEmployeAutoRemove()
	{
	}

	public void RemoveEmploye(RecruitEmployeInfo selectItem)
	{
	}

	public void ButtonClickScale(Transform tran)
	{
	}

	public void UpdateTotalTableMeybe()
	{
	}

	public static T DeepCopyByBin<T>(T obj)
	{
		return default;
	}

	public static T DeepCopyByXml<T>(T obj)
	{
		return default;
	}
}
