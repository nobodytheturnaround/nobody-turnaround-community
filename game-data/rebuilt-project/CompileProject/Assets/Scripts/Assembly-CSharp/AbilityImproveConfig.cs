using System;
using System.Collections.Generic;
using Beebyte.Obfuscator;
using Newtonsoft.Json;

[Skip]
public class AbilityImproveConfig
{
	public int id;

	public string name;

	public int type;

	public string parentnode;

	public string childnode;

	public int rankLayer;

	public int maxvalue;

	public int consumePoints;

	public int workID;

	public string taskID1;

	public string taskID2;

	public string taskID3;

	public string taskID4;

	public string tipLable;

	public string skill1;

	public string skill2;

	public string needAttrs;

	[JsonIgnore]
	public Dictionary<int, int> ParentNodeRequire;

	[JsonIgnore]
	public List<int> ChildNodelist;

	public void InitConfig()
	{
	}

	public AbilityImproveConfig()
	{
	}
}
