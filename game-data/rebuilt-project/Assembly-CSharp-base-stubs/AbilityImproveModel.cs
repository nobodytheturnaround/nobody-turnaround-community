using System;
using System.Collections.Generic;

[Serializable]
public class AbilityImproveModel
{
	public Dictionary<int, AbilityNode> allabilityNodeDic;

	public AbilityNode rootNode;

	public AbilityImproveModel()
	{
	}
}
