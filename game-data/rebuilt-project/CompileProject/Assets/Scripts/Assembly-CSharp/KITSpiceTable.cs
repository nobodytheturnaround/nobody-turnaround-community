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
		// AUTOGEN KITSpiceTable.Init
		bool cVar3 = default;
		RZKitchenPanel pRVar1 = default;
		UnityEngine.GameObject pUVar2 = default;
		pRVar1 = RZKitchenPanel.SP;
		cVar3 = Cv.B((pRVar1 != null));
		pUVar2.SetActive(true);
		return;
		// END-AUTOGEN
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
