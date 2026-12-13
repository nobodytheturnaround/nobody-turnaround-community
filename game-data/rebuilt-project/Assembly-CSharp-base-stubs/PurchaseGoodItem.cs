using System;
using System.Collections.Generic;
using Newtonsoft.Json;

[Serializable]
public class PurchaseGoodItem
{
	public int configid;

	[JsonIgnore]
	private ItemGoodsConfig _itemGoodsConfig;

	private int _requireCount;

	public int LastRequireCount;

	public int Days;

	public int midDay;

	public int UpsdownsWaves;

	public int curWaves;

	public int WavesChangeValue;

	private int _tradePrice;

	public float traderFloatPrice;

	private int _LasttradePrice;

	private int _retailPrice;

	private int _xiaoling;

	private int _baoZhangValue;

	private int _baoDieValue;

	public List<int> RecordTradeList;

	public List<int> RecordRetailList;

	[JsonIgnore]
	public ItemGoodsConfig itemGoodsConfig
	{
		get
		{
			return null;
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
			return default;
		}
		set
		{
		}
	}

	public int LasttradePrice
	{
		get
		{
			return default;
		}
		set
		{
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
		}
	}

	[JsonIgnore]
	public int Profit
	{
		get
		{
			return default;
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
		}
	}

	public int BaoDieValue
	{
		get
		{
			return default;
		}
		set
		{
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
