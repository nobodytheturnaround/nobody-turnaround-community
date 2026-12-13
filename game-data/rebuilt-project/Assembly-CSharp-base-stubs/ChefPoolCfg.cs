using System;
using System.Collections.Generic;

[Serializable]
public class ChefPoolCfg
{
	public int poolId;

	public string poolFood;

	public string poolName;

	public int poolWeight;

	public List<int> poolFoods;

	public void Init()
	{
	}

	public ChefPoolCfg()
	{
	}
}
