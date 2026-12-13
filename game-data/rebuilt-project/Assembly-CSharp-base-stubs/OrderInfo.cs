using System;
using Newtonsoft.Json;

[Serializable]
public class OrderInfo
{
	private ItemStallConfig _config;

	public int jianshu;

	public float totalPrice;

	public int day;

	public int orderid;

	public int totalnum;

	public int itemid;

	public int totalday;

	[JsonIgnore]
	public ItemStallConfig config
	{
		get
		{
			return null;
		}
	}

	public OrderInfo()
	{
	}
}
