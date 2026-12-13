using System;
using Newtonsoft.Json;

[Serializable]
public class OnLineOrderInfo
{
	public int configid;

	[JsonIgnore]
	internal ItemGoodsConfig _itemGoodsConfig;

	internal OrderCompleteStatus _completeStatus;

	public int Durability;

	internal int _orderid;

	internal int _shopCount;

	internal string _deliverGooder;

	internal string _aftersalespersonnel;

	[JsonIgnore]
	public bool isLock;

	internal int _totalPrice;

	internal string _consigneeName;

	internal OnLineOrderStatus _orderStatus;

	internal string _returnDescrip;

	internal string _badevaluateDesc;

	internal string _midEvaluateDesc;

	internal string _goodEvaluateDesc;

	internal int _remainTime;

	internal int _afterscore;

	internal int _servicescore;

	[JsonIgnore]
	public ItemGoodsConfig itemGoodsConfig
	{
		get
		{
			// AUTOGEN OnLineOrderInfo.get_itemGoodsConfig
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
			// AUTOGEN OnLineOrderInfo.get_ReturnDescrip
			return this._returnDescrip;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN OnLineOrderInfo.set_ReturnDescrip
			this._returnDescrip = value;
			return;
			// END-AUTOGEN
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
			// AUTOGEN OnLineOrderInfo.set_MidEvaluateDesc
			this._midEvaluateDesc = value;
			return;
			// END-AUTOGEN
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
			// AUTOGEN OnLineOrderInfo.set_GoodEvaluateDesc
			this._goodEvaluateDesc = value;
			return;
			// END-AUTOGEN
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
			// AUTOGEN OnLineOrderInfo.set_RemainTime
			this._remainTime = value;
			return;
			// END-AUTOGEN
		}
	}

	public int AfterScore
	{
		get
		{
			// AUTOGEN OnLineOrderInfo.get_AfterScore
			return this._afterscore;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN OnLineOrderInfo.set_AfterScore
			this._afterscore = value;
			return;
			// END-AUTOGEN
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
