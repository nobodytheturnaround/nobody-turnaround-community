using System;

public class WarehouseSystem
{


	private bool _isHave;

	private bool _isLock;

	public int maintenanceCost;

	public WarehouseModel warehouseModel;

	public bool isHave
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public bool isLock
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public WarehouseSystem()
	{
	}

	public void InitData()
	{
	}

	public void OpenWardHouse(int _rentTime)
	{
	}

	public void AddRentDay(int day)
	{
	}

	public bool UpShelfLevel()
	{
		return default;
	}

	public bool UpInsectCuringLevel()
	{
		return default;
	}

	public bool UpVentilateCuringLevel()
	{
		return default;
	}

	public bool UpThermostatCuringLevel()
	{
		return default;
	}

	public void UpdateDay()
	{
	}

	public int GetLossRate(int itemType)
	{
		return default;
	}

	public int GetItemCount(int itemid)
	{
		return default;
	}

	public void AddItem(WareItemInfo itemInfo, int tradePrice = 0)
	{
	}

	public int RemoveItem(int configId, int num)
	{
		return default;
	}

	public WareItemInfo GetWareitemInfo(int itemid)
	{
		return null;
	}

	public void Release()
	{
	}
}
