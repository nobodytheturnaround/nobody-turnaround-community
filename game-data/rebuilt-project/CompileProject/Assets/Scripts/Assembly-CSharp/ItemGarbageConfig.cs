using System;
using Beebyte.Obfuscator;

[Skip]
public class ItemGarbageConfig
{
	public int itemID;

	public string itemName;

	public float itemWight;

	public string itemValue;

	public float itemMValue;

	public string itemUnit;

	public int itemType;

	public string itemPickupText;

	public string itemInfo;

	public float itemBoxful;

	public float itemBoxfulValue;

	public string itemHotSell;

	[NonSerialized]
	public float minVlue;

	[NonSerialized]
	public float maxVlue;

	public void Init()
	{
	}

	public ItemGarbageConfig()
	{
	}
}
