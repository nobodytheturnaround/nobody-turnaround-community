using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class KITSpiceTable : KITMoveCom
{

	public Transform TABLE;

	[SerializeField]
	public GameObject dish;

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

	public KITSpiceTable()
	{
	}
}
