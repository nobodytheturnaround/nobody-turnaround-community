using System;
using System.Collections.Generic;

[Serializable]
public class RestaurantCooker
{


	[NonSerialized]
	public int cookerIndex;

	[NonSerialized]
	public RecruitEmployeInfo employeInfo;

	[NonSerialized]
	public int maxDishesSameTime;

	[NonSerialized]
	public List<RestaurantOrderItem> orderList;

	public int employeId;

	public List<int> cookTypeList;

	public List<int> skillSocreList;

	internal RestaurantSystem _sys;

	public RestaurantCooker(RecruitEmployeInfo employeInfo)
	{
	}

	public void AddCookType(int type)
	{
	}

	public void DelCookType(int type)
	{
	}

	public void Reset()
	{
	}

	public void AddOrder(RestaurantOrderItem orderItem)
	{
	}

	public void AddOrder(int orderId)
	{
	}

	public void RemoveOrder(RestaurantOrderItem orderItem)
	{
	}

	public bool CanCookType(int type)
	{
		return default;
	}

	public bool CanBeginNotSameTime(RestaurantCookBookType type)
	{
		return default;
	}

	public bool CanBeginNotSameTime(int type)
	{
		return default;
	}

	public bool CanBeginSameTime(int type)
	{
		// AUTOGEN RestaurantCooker.CanBeginSameTime
		this.UpdateMaxSameTime(type);
		if ((long)type == 1) {
			return true;
		}
		return (long)type == 3;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal void UpdateMaxSameTime(int type)
	{
	}
}
