using System;
using System.Collections.Generic;
using Newtonsoft.Json;

[Serializable]
public class PurchaseGoodItem
{
	public int configid;

	[JsonIgnore]
	internal ItemGoodsConfig _itemGoodsConfig;

	internal int _requireCount;

	public int LastRequireCount;

	public int Days;

	public int midDay;

	public int UpsdownsWaves;

	public int curWaves;

	public int WavesChangeValue;

	internal int _tradePrice;

	public float traderFloatPrice;

	internal int _LasttradePrice;

	internal int _retailPrice;

	internal int _xiaoling;

	internal int _baoZhangValue;

	internal int _baoDieValue;

	public List<int> RecordTradeList;

	public List<int> RecordRetailList;

	[JsonIgnore]
	public ItemGoodsConfig itemGoodsConfig
	{
		get
		{
			// AUTOGEN PurchaseGoodItem.get_itemGoodsConfig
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

	public int RequireCount
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public int TradePrice
	{
		get
		{
			// AUTOGEN PurchaseGoodItem.get_TradePrice
			return this._tradePrice;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	public int LasttradePrice
	{
		get
		{
			// AUTOGEN PurchaseGoodItem.get_LasttradePrice
			return this._LasttradePrice;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN PurchaseGoodItem.set_LasttradePrice
			this._LasttradePrice = value;
			return;
			// END-AUTOGEN
		}
	}

	public int RetailPrice
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public int XiaoLiang
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN PurchaseGoodItem.set_XiaoLiang
			this._xiaoling = value;
			return;
			// END-AUTOGEN
		}
	}

	[JsonIgnore]
	public int Profit
	{
		get
		{
			// AUTOGEN PurchaseGoodItem.get_Profit
			return this._retailPrice - this._tradePrice;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public int BaoZhangValue
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN PurchaseGoodItem.set_BaoZhangValue
			this._baoZhangValue = value;
			return;
			// END-AUTOGEN
		}
	}

	public int BaoDieValue
	{
		get
		{
			// AUTOGEN PurchaseGoodItem.get_BaoDieValue
			return this._baoDieValue;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN PurchaseGoodItem.set_BaoDieValue
			this._baoDieValue = value;
			return;
			// END-AUTOGEN
		}
	}

	public void AddTradeRecord(int price)
	{
	}

	public void AddRetailRecord(int price)
	{
	}

	public PurchaseGoodItem()
	{
	}
}
