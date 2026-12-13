using System;
using Beebyte.Obfuscator;
using Newtonsoft.Json;

[Skip]
public class ItemGoodsConfig
{
	public int itemID;

	public string firstName;

	public string itemName;

	public string itemValue;

	public string itemUnit;

	public int itemType;

	public string itemPickupText;

	public int itemBoxful;

	public int itemBoxfulValue;

	public string itemHotSell;

	public int reliability;

	public int basePrice;

	public int gpm;

	public int supply;

	public int require;

	public int weight;

	public int maxBuyCount;

	public int maxDaySales;

	public int selfConverRate;

	public int ExpressCost;

	public int npcID;

	public string itemInfo;

	public string Wave;

	[JsonIgnore]
	public float minVlue;

	[JsonIgnore]
	public float maxVlue;

	[JsonIgnore]
	public int minday;

	[JsonIgnore]
	public int maxday;

	public void Init()
	{
	}

	public ItemGoodsConfig()
	{
	}
}
