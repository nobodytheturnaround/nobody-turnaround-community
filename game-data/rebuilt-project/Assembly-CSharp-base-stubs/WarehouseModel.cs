using System;
using System.Collections.Generic;
using Newtonsoft.Json;

[Serializable]
public class WarehouseModel
{
	public bool isHave;

	public bool isLock;

	private byte _shelfLevel;

	private byte _VentilatecuringLevel;

	private byte _InsectcuringLevel;

	private byte _ThermostatcuringLevel;

	private int _rentTime;

	private int _itemCount;

	private int _wareTotalCount;

	public List<WareItemInfo> NewItemInfoList;

	public List<LoosItemInfo> lossItemInfoList;

	public int PurchaseNumber;

	public byte shelfLevel
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public byte VentilatecuringLevel
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public byte InsectcuringLevel
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public byte ThermostatcuringLevel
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
	public int everyDayRentMoney
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int maintenanceCost
	{
		get
		{
			return default;
		}
	}

	public int rentTime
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
	public int ItemCount
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int wareTotalCount
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int ShlfLevelMoney
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int CuringLevelMoney
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int VentilatecuringMoney
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int InsectcuringMoney
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int ThermostatcuringMoney
	{
		get
		{
			return default;
		}
	}

	public WarehouseModel()
	{
	}
}
