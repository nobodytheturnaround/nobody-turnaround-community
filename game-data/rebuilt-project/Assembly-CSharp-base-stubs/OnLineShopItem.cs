using System;
using Newtonsoft.Json;

[Serializable]
public class OnLineShopItem
{
	public int configid;

	[JsonIgnore]
	private ItemGoodsConfig _itemGoodsConfig;

	private int _sellCount;

	private bool _isOnShelf;

	private int _lastOriginalPrice;

	private int _lastRetailPrice;

	private int _discountRate;

	private int _disscountDays;

	public int SellCountEveryDay;

	[JsonIgnore]
	public ItemGoodsConfig itemGoodsConfig
	{
		get
		{
			return null;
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
			return default;
		}
	}

	[JsonIgnore]
	public int XiaoLiangWave
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int OriginalPrice
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int StockCount
	{
		get
		{
			return default;
		}
	}

	public WareItemInfo GetWareItemInfo()
	{
		return null;
	}

	public void UpdateData()
	{
	}

	public OnLineShopItem()
	{
	}
}
