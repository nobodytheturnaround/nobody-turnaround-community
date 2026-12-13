using System;
using System.Collections.Generic;

[Serializable]
public class CookInfo
{
	public List<CookFood> foodList;

	public List<CookItem> cookItems;

	public static int MaxCookItemCount
	{
		get
		{
			return default;
		}
	}

	public CookInfo()
	{
	}

	public int GetCookItemCountById(int id)
	{
		return default;
	}

	public int GetCookItemCount()
	{
		return default;
	}

	public void AddCookItem(int id, int count)
	{
	}

	public void UseItem(int id, int count = 1)
	{
	}

	public void UpdateFoodEveryDay()
	{
	}
}
