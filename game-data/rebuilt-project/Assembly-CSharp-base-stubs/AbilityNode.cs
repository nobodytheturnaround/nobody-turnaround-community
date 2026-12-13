using System;
using System.Collections.Generic;
using Newtonsoft.Json;

[Serializable]
public class AbilityNode
{
	private int _id;

	[JsonIgnore]
	private AbilityImproveConfig _config;

	[JsonIgnore]
	public Dictionary<AbilityNode, int> parentNodeDic;

	[NonSerialized]
	public List<AbilityNode> childNodeList;

	public int curValue;

	[JsonIgnore]
	public int Id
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
	public AbilityImproveConfig Config
	{
		get
		{
			return null;
		}
		set
		{
		}
	}

	public bool GetIsActive()
	{
		return default;
	}

	public bool isActiveMax()
	{
		return default;
	}

	public AbilityNode()
	{
	}
}
