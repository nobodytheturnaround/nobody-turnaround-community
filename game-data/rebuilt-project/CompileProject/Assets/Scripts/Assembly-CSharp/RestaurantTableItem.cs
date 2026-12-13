using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;

public class RestaurantTableItem
{


	public int tableId;

	public bool isHavePeople;

	public bool haveOrdered;

	public GameObject waiter;

	public List<RestaurantOrderItem> orderList;

	public float totalTime;

	public float curTime;

	internal int _mealTime;

	public int dishesTypeNumExcept;

	public int dishesTypeNumReal;

	public int dishesNumExcept1;

	public int dishesNumReal1;

	public int dishesNumExcept2;

	public int dishesNumReal2;

	public int dishesNumExcept3;

	public int dishesNumReal3;

	public int dishesNumExcept4;

	public int dishesNumReal4;

	public int dishesNumRealCanDo;

	public bool isSpecial;

	internal RestaurantTableState _state;

	internal List<List<GameObject>> _npcList;

	internal RestaurantSystem _restaurantSystem;

	internal RestaurantUIPanel _ui;

	internal Dictionary<string, int> _cfg;

	public bool isForceOut;

	internal int _walkEndNum;

	public RestaurantTableState State
	{
		get
		{
			// AUTOGEN RestaurantTableItem.get_State
			return this._state;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	public RestaurantTableItem(int tableId, bool isHavePeople = false)
	{
	}

	internal List<GameObject> GetNpc(int index)
	{
		return null;
	}

	internal void obf9_1(int index)
	{
	}

	internal void obf6_2()
	{
	}

	internal void WalkOut()
	{
	}

	public void WalkEnd(int seatIndex)
	{
	}

	public void GuestWalkIn()
	{
	}

	public void AddMenu(RestaurantOrderItem order)
	{
		// AUTOGEN RestaurantTableItem.AddMenu
		System.Collections.Generic.List<RestaurantOrderItem> pSVar1 = default;
		pSVar1 = this.orderList;
		pSVar1.Add(order);
		return;
		// END-AUTOGEN
	}

	public void Reset()
	{
	}
}
