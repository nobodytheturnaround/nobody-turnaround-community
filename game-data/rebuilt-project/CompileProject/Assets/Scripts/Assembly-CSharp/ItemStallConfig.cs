using System;
using Beebyte.Obfuscator;
using Newtonsoft.Json;

[Skip]
public class ItemStallConfig
{
	public int itemID;

	public string itemName;

	public int itemType;

	public string itemUnit;

	public int profit;

	public int sellPrice;

	public int itemBoxful;

	public int itemBoxfulValue;

	public int itemWeight;

	public int maxDaySales;

	public string itemInfo;

	public string itemValue;

	[JsonIgnore]
	public float realWeight;

	[JsonIgnore]
	public float minVlue;

	[JsonIgnore]
	public float maxVlue;

	public void Init()
	{
	}

	public ItemStallConfig()
	{
	}
}
