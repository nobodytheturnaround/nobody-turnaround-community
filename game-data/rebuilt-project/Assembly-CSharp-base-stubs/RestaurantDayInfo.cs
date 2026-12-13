using System;

[Serializable]
public class RestaurantDayInfo
{
	public int orderNum;

	public int sell;

	public int buy;

	public int totalSalary;

	public int processCost;

	public int bonus;

	public int Profit
	{
		get
		{
			return default;
		}
	}

	public RestaurantDayInfo(int orderNum = 0, int sell = 0, int buy = 0, int employeSalary = 0, int processCost = 0, int bonus = 0)
	{
	}

	public void Reset()
	{
	}
}
