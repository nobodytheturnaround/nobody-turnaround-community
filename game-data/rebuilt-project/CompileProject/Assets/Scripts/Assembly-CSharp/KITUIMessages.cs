using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class KITUIMessages : MonoBehaviour
{


	[SerializeField]
	internal Transform Chop;

	[SerializeField]
	internal GameObject ChopFood;

	internal List<ChopFood> chopFoods;

	[SerializeField]
	internal Transform Dish;

	[SerializeField]
	internal GameObject DishObj;

	internal GameObject dish;

	public void Init()
	{
	}

	internal IEnumerator InitDish()
	{
		return null;
	}

	public void SubDishNumber(int cnt)
	{
	}

	internal IEnumerator InitChop()
	{
		return null;
	}

	public void HideFood(int foodID)
	{
	}

	public KITUIMessages()
	{
	}
}
