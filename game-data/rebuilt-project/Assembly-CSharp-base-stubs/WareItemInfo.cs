using System;
using Newtonsoft.Json;

[Serializable]
public class WareItemInfo
{
	public int num;

	public int itemmID;

	public int Durability;

	private ItemGoodsConfig _config;

	public int purchaseNum;

	public int averageprice;

	[JsonIgnore]
	public ItemGoodsConfig config
	{
		get
		{
			return null;
		}
	}

	public WareItemInfo()
	{
	}
}
