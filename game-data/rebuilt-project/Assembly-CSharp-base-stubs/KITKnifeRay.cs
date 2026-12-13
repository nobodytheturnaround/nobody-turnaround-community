using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class KITKnifeRay : MonoBehaviour
{

	private bool isUpdate;

	[SerializeField]
	private Transform StartTrans;

	[SerializeField]
	private Transform EndTrans;

	private int length;

	private bool isLoading;

	[DisplayOnly]
	public GameObject rayObj;

	private int count;

	private float zLen;

	private Vector3 curPos;

	private bool isSaveLoding;

	private bool isSaveUpdate;

	public void Init()
	{
	}

	private void Update()
	{
	}

	private IEnumerator Loading()
	{
		return null;
	}

	private void IsCreate(Vector3 pos)
	{
	}

	public void OnStop()
	{
	}

	public void GameContinue()
	{
	}

	public void OnContinue()
	{
	}

	public KITKnifeRay()
	{
	}
}
