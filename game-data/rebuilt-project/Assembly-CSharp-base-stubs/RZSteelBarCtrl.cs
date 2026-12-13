using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class RZSteelBarCtrl : MonoBehaviour
{

	[HideInInspector]
	private bool isUpdate;

	[HideInInspector]
	public Vector3 targetPos;

	private Rigidbody rigid;

	public void Init(Vector3 pos)
	{
	}

	private IEnumerator DelayInit()
	{
		return null;
	}

	private void Update()
	{
	}

	private void Loading()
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
