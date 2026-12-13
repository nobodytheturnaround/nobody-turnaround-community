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

	private int _mealTime;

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

	private RestaurantTableState _state;

	private List<List<GameObject>> _npcList;

	private RestaurantSystem _restaurantSystem;

	private RestaurantUIPanel _ui;

	private Dictionary<string, int> _cfg;

	public bool isForceOut;

	private int _walkEndNum;

	public RestaurantTableState State
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public RestaurantTableItem(int tableId, bool isHavePeople = false)
	{
	}

	private List<GameObject> GetNpc(int index)
	{
		return null;
	}

	private void obf9_1(int index)
	{
	}

	private void obf6_2()
	{
	}

	private void WalkOut()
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
	}

	public void Reset()
	{
	}
}
