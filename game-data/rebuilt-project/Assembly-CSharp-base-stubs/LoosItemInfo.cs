using System;
using Newtonsoft.Json;

[Serializable]
public class LoosItemInfo
{
	public int num;

	public int itemID;

	[JsonIgnore]
	public ItemGoodsConfig config;

	public DateTime nowtime;

	public LoosItemInfo()
	{
	}
}
