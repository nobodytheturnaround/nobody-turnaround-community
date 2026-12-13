using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class RZSteelBarCtrl : MonoBehaviour
{

	[HideInInspector]
	internal bool isUpdate;

	[HideInInspector]
	public Vector3 targetPos;

	internal Rigidbody rigid;

	public void Init(Vector3 pos)
	{
	}

	internal IEnumerator DelayInit()
	{
		return null;
	}

	internal void Update()
	{
		// AUTOGEN RZSteelBarCtrl.Update
		RZSteelManager pRVar1 = default;
		if (this.isUpdate != false) {
			pRVar1 = RZSteelManager.SP;
			if (pRVar1.enable != false) {
				this.Loading();
				return;
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	public void OnStop()
	{
	}

	public void OnContinue()
	{
	}

	public RZSteelBarCtrl()
	{
	}
}
