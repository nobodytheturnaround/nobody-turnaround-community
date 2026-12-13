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
			// AUTOGEN RestaurantDayInfo.get_Profit
			return ((this.sell - this.processCost) - this.totalSalary) - this.buy;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public RestaurantDayInfo(int orderNum = 0, int sell = 0, int buy = 0, int employeSalary = 0, int processCost = 0, int bonus = 0)
	{
	}

	public void Reset()
	{
		// AUTOGEN RestaurantDayInfo.Reset
		this.orderNum = 0;
		this.sell = 0;
		this.buy = 0;
		this.totalSalary = 0;
		this.processCost = 0;
		this.bonus = 0;
		return;
		// END-AUTOGEN
	}
}
