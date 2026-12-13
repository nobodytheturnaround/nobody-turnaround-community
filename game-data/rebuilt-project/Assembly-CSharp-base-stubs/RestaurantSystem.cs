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

	private int _orderIndex;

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

	private int _timeCount;

	public int hour;

	public int second;

	private int _money;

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
			return default;
		}
		set
		{
		}
	}

	public RestaurantSystem()
	{
	}

	private void TimeUpdate()
	{
	}

	public void InitTime()
	{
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

	private RestaurantWareHouseItem GetVegtabItem(int id)
	{
		return null;
	}

	public void AddWarehouseVegtables(int itemId, int num, bool isBuy = true)
	{
	}

	public bool RemoveWarehouseVegeTable(int vegId, int num)
	{
		return default;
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

	private int GetEmptyTable()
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
	}

	public void StopUpdateTimer()
	{
	}

	public void StopAllTimer()
	{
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

	private void CalcDishes(RestaurantTableItem table, List<int> haveMenuList, int dishesNum, int type)
	{
	}

	private int GetCookBookId(List<int> haveMenuList, out RestaurantOrderState orderState, out bool isCanOrder, RestaurantCookBookType cbType)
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
