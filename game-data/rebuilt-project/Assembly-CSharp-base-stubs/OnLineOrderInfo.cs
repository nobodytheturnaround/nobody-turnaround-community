using System;
using Newtonsoft.Json;

[Serializable]
public class OnLineOrderInfo
{
	public int configid;

	[JsonIgnore]
	private ItemGoodsConfig _itemGoodsConfig;

	private OrderCompleteStatus _completeStatus;

	public int Durability;

	private int _orderid;

	private int _shopCount;

	private string _deliverGooder;

	private string _aftersalespersonnel;

	[JsonIgnore]
	public bool isLock;

	private int _totalPrice;

	private string _consigneeName;

	private OnLineOrderStatus _orderStatus;

	private string _returnDescrip;

	private string _badevaluateDesc;

	private string _midEvaluateDesc;

	private string _goodEvaluateDesc;

	private int _remainTime;

	private int _afterscore;

	private int _servicescore;

	[JsonIgnore]
	public ItemGoodsConfig itemGoodsConfig
	{
		get
		{
			return null;
		}
	}

	public OrderCompleteStatus CompleteStatus
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public int OrderId
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public int ShopCount
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public string DeliverGooder
	{
		get
		{
			return null;
		}
		set
		{
		}
	}

	public string AfterSalesPersonel
	{
		get
		{
			return null;
		}
		set
		{
		}
	}

	public int TotalPrice
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public string ConsigneeName
	{
		get
		{
			return null;
		}
		set
		{
		}
	}

	public OnLineOrderStatus OrderStatus
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public string ReturnDescrip
	{
		get
		{
			return null;
		}
		set
		{
		}
	}

	public string BadEvaluateDesc
	{
		get
		{
			return null;
		}
		set
		{
		}
	}

	public string MidEvaluateDesc
	{
		get
		{
			return null;
		}
		set
		{
		}
	}

	public string GoodEvaluateDesc
	{
		get
		{
			return null;
		}
		set
		{
		}
	}

	public int RemainTime
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public int AfterScore
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public int SerViceScore
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public OnLineOrderInfo()
	{
	}
}
