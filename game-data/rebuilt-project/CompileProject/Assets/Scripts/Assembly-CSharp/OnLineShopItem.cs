using System;
using Newtonsoft.Json;

[Serializable]
public class OnLineShopItem
{
	public int configid;

	[JsonIgnore]
	internal ItemGoodsConfig _itemGoodsConfig;

	internal int _sellCount;

	internal bool _isOnShelf;

	internal int _lastOriginalPrice;

	internal int _lastRetailPrice;

	internal int _discountRate;

	internal int _disscountDays;

	public int SellCountEveryDay;

	[JsonIgnore]
	public ItemGoodsConfig itemGoodsConfig
	{
		get
		{
			// AUTOGEN OnLineShopItem.get_itemGoodsConfig
			FrameWork.DataManager __this_00 = default;
			FrameWork.GameManager pFVar1 = default;
			ItemGoodsConfig pIVar2 = default;
			if (this._itemGoodsConfig == null) {
				pFVar1 = FrameWork.GameManager.Instance;
				pIVar2 = __this_00.GetItemConfig(this.configid);
				this._itemGoodsConfig = pIVar2;
			}
			return this._itemGoodsConfig;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public int SellCount
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public bool IsOnShelf
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN OnLineShopItem.set_IsOnShelf
			this._isOnShelf = value;
			return;
			// END-AUTOGEN
		}
	}

	public int LastOriginalPrice
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public int LastRetailPrice
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public int DisCountRate
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public int DisscountDays
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN OnLineShopItem.set_DisscountDays
			this._disscountDays = value;
			if (Cv.Z(value)) {
				this._discountRate = 100;
			}
			return;
			// END-AUTOGEN
		}
	}

	[JsonIgnore]
	public int DemandWeight
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int RetailPrice
	{
		get
		{
			// AUTOGEN OnLineShopItem.get_RetailPrice
			PurchaseSystem __this_00 = default;
			int iVar3 = default;
			FrameWork.GameManager pFVar1 = default;
			pFVar1 = FrameWork.GameManager.Instance;
			iVar3 = (int)(__this_00.GetRetailPrice(this.configid));
			return iVar3;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	[JsonIgnore]
	public int XiaoLiangWave
	{
		get
		{
			// AUTOGEN OnLineShopItem.get_XiaoLiangWave
			PurchaseSystem __this_00 = default;
			int iVar3 = default;
			FrameWork.GameManager pFVar1 = default;
			pFVar1 = FrameWork.GameManager.Instance;
			iVar3 = (int)(__this_00.GetXiaoLiang(this.configid));
			return iVar3;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	[JsonIgnore]
	public int OriginalPrice
	{
		get
		{
			// AUTOGEN OnLineShopItem.get_OriginalPrice
			PurchaseSystem __this_00 = default;
			int iVar3 = default;
			FrameWork.GameManager pFVar1 = default;
			pFVar1 = FrameWork.GameManager.Instance;
			iVar3 = (int)(__this_00.GetRetailPrice(this.configid));
			return iVar3;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	[JsonIgnore]
	public int StockCount
	{
		get
		{
			// AUTOGEN OnLineShopItem.get_StockCount
			WarehouseSystem __this_00 = default;
			int iVar3 = default;
			FrameWork.GameManager pFVar1 = default;
			pFVar1 = FrameWork.GameManager.Instance;
			iVar3 = (int)(__this_00.GetItemCount(this.configid));
			return iVar3;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public WareItemInfo GetWareItemInfo()
	{
		// AUTOGEN OnLineShopItem.GetWareItemInfo
		WarehouseSystem __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		WareItemInfo pWVar3 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		pWVar3 = __this_00.GetWareitemInfo(this.configid);
		return pWVar3;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public void UpdateData()
	{
		// AUTOGEN OnLineShopItem.UpdateData
		this.SellCountEveryDay = 0;
		return;
		// END-AUTOGEN
	}

	public OnLineShopItem()
	{
	}
}
