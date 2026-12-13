using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class KITUIMessages : MonoBehaviour
{


	[SerializeField]
	private Transform Chop;

	[SerializeField]
	private GameObject ChopFood;

	private List<ChopFood> chopFoods;

	[SerializeField]
	private Transform Dish;

	[SerializeField]
	private GameObject DishObj;

	private GameObject dish;

	public void Init()
	{
	}

	private IEnumerator InitDish()
	{
		return null;
	}

	public void SubDishNumber(int cnt)
	{
	}

	private IEnumerator InitChop()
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
