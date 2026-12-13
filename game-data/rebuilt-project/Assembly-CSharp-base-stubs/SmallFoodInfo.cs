using System;
using Newtonsoft.Json;

[Serializable]
public class SmallFoodInfo
{
	public int foodId;

	public int num;

	private ItemToolConfig _config;

	[JsonIgnore]
	public ItemToolConfig config
	{
		get
		{
			return null;
		}
	}

	public SmallFoodInfo()
	{
	}
}
