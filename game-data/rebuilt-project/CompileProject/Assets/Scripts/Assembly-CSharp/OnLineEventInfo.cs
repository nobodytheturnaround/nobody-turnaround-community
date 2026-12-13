using System;
using Newtonsoft.Json;

[Serializable]
public class OnLineEventInfo
{
	public DateTime now;

	public int eventId;

	public int remanTime;

	public int maxremanTime;

	[JsonIgnore]
	internal OnlingShopEventConfig _config;

	[JsonIgnore]
	public OnlingShopEventConfig config
	{
		get
		{
			return null;
		}
		set
		{
		}
	}

	public OnLineEventInfo()
	{
	}
}
