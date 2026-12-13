using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class KITDishTakeTable : KITMoveCom
{

	public GameObject dishObj;

	[HideInInspector]
	public GameObject[] dishs;

	public Transform DISH;

	public Sprite[] meshs;

	public float height;

	[HideInInspector]
	public int len;

	internal bool isFull;

	public override void GameStart()
	{
	}

	internal IEnumerator Next()
	{
		return null;
	}

	public override void Init()
	{
	}

	public override bool OnTake()
	{
		return default;
	}

	public override bool OnPlace()
	{
		return default;
	}

	public KITDishTakeTable()
	{
	}
}
