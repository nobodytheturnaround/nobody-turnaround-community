using System;
using Newtonsoft.Json;

[Serializable]
public class JiaJuInfo
{
	public int Id;

	public bool isDamage;

	public bool isShow;

	private ItemJiaDianConfig _config;

	[JsonIgnore]
	public ItemJiaDianConfig config
	{
		get
		{
			return null;
		}
		set
		{
		}
	}

	public JiaJuInfo()
	{
	}
}
