using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class KITKnifeRay : MonoBehaviour
{

	internal bool isUpdate;

	[SerializeField]
	internal Transform StartTrans;

	[SerializeField]
	internal Transform EndTrans;

	internal int length;

	internal bool isLoading;

	[DisplayOnly]
	public GameObject rayObj;

	internal int count;

	internal float zLen;

	internal Vector3 curPos;

	internal bool isSaveLoding;

	internal bool isSaveUpdate;

	public void Init()
	{
		// AUTOGEN KITKnifeRay.Init
		this.isUpdate = true;
		this.isLoading = true;
		this.length = 0x28;
		this.rayObj = null;
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	internal IEnumerator Loading()
	{
		return null;
	}

	internal void IsCreate(Vector3 pos)
	{
	}

	public void OnStop()
	{
		// AUTOGEN KITKnifeRay.OnStop
		this.isSaveLoding = this.isLoading;
		this.isSaveUpdate = this.isUpdate;
		this.isLoading = false;
		this.isUpdate = false;
		return;
		// END-AUTOGEN
	}

	public void GameContinue()
	{
		// AUTOGEN KITKnifeRay.GameContinue
		this.isLoading = this.isSaveLoding;
		this.isUpdate = this.isSaveUpdate;
		return;
		// END-AUTOGEN
	}

	public void OnContinue()
	{
		// AUTOGEN KITKnifeRay.OnContinue
		this.isLoading = true;
		this.isUpdate = true;
		return;
		// END-AUTOGEN
	}

	public KITKnifeRay()
	{
	}
}
