using System;

public class WarehouseSystem
{


	internal bool _isHave;

	internal bool _isLock;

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
			// AUTOGEN WarehouseSystem.set_isLock
			WarehouseModel pWVar1 = default;
			pWVar1 = this.warehouseModel;
			this._isLock = value;
			pWVar1.isLock = value;
			return;
			// END-AUTOGEN
		}
	}

	public WarehouseSystem()
	{
	}

	public void InitData()
	{
		// AUTOGEN WarehouseSystem.InitData
		bool bVar1 = default;
		FrameWork.GameManager pFVar2 = default;
		FrameWork.SaveManager pFVar3 = default;
		FrameWork.PlayerBaseData pFVar4 = default;
		WarehouseModel pWVar5 = default;
		pWVar5 = new WarehouseModel();
		this.warehouseModel = pWVar5;
		this.isHave = Cv.B(false);
		this._isLock = false;
		pWVar5 = this.warehouseModel;
		if (pWVar5 != null) {
			pWVar5.isLock = false;
			pWVar5 = this.warehouseModel;
			if (pWVar5 != null) {
				pWVar5._rentTime = 0;
				this.maintenanceCost = 0;
				pFVar2 = FrameWork.GameManager.Instance;
				if ((pFVar2 != null) && (Comma.Seq(pFVar3 = pFVar2.m_SaveManager, pFVar3 != null))) {
					pFVar4 = pFVar3.basedata;
					if ((pFVar4 != null) && (Comma.Seq(pWVar5 = pFVar4.wareHouseData, pWVar5 != null))) {
						this.warehouseModel = pWVar5;
						this.isHave = Cv.B(pWVar5.isHave);
						pWVar5 = this.warehouseModel;
						if (pWVar5 == null) {
							throw new System.NullReferenceException();
						}
						bVar1 = Cv.B(pWVar5.isLock);
						this._isLock = bVar1;
						pWVar5.isLock = bVar1;
					}
					return;
				}
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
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
		// AUTOGEN WarehouseSystem.Release
		WarehouseModel pWVar1 = default;
		this.isHave = Cv.B(false);
		pWVar1 = this.warehouseModel;
		this._isLock = false;
		if (pWVar1 != null) {
			pWVar1.isLock = false;
			pWVar1 = this.warehouseModel;
			if (pWVar1 != null) {
				pWVar1._rentTime = 0;
				return;
			}
		}
		// END-AUTOGEN
	}
}
