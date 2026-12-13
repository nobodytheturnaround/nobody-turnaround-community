using System;
using System.Collections.Generic;
using Newtonsoft.Json;

[Serializable]
public class WarehouseModel
{
	public bool isHave;

	public bool isLock;

	internal byte _shelfLevel;

	internal byte _VentilatecuringLevel;

	internal byte _InsectcuringLevel;

	internal byte _ThermostatcuringLevel;

	internal int _rentTime;

	internal int _itemCount;

	internal int _wareTotalCount;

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
			// AUTOGEN WarehouseModel.set_shelfLevel
			this._shelfLevel = value;
			return;
			// END-AUTOGEN
		}
	}

	public byte VentilatecuringLevel
	{
		get
		{
			// AUTOGEN WarehouseModel.get_VentilatecuringLevel
			return this._VentilatecuringLevel;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN WarehouseModel.set_VentilatecuringLevel
			this._VentilatecuringLevel = value;
			return;
			// END-AUTOGEN
		}
	}

	public byte InsectcuringLevel
	{
		get
		{
			// AUTOGEN WarehouseModel.get_InsectcuringLevel
			return this._InsectcuringLevel;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN WarehouseModel.set_InsectcuringLevel
			this._InsectcuringLevel = value;
			return;
			// END-AUTOGEN
		}
	}

	public byte ThermostatcuringLevel
	{
		get
		{
			// AUTOGEN WarehouseModel.get_ThermostatcuringLevel
			return this._ThermostatcuringLevel;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN WarehouseModel.set_ThermostatcuringLevel
			this._ThermostatcuringLevel = value;
			return;
			// END-AUTOGEN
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
