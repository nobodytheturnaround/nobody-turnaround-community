using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public class FerruleGame : MonoBehaviour
{



	public static FerruleGame SP;

	[HideInInspector]
	public AsyncOperationHandle<GameObject> SmallGamehandler;

	public Rigidbody quanbody;

	public float impluseValue;

	public Transform dollparent;

	private List<DollObject> dollObjectList;

	public Light mLight;

	public FMColor fM;

	public Camera gameCame;

	public GameObject texiaoObj;

	[HideInInspector]
	public FerruleGameUI ferruleGameUI;

	public Transform rowTrans;

	private bool isGameOver;

	private bool isPause;

	private float angle;

	private void Awake()
	{
	}

	private void Start()
	{
	}

	private IEnumerator DelayStart()
	{
		return null;
	}

	private void OnApplicationFocus(bool hasFocus)
	{
	}

	public void ShotQuan(float impluseValue)
	{
	}

	private IEnumerator ShowShootResult()
	{
		return null;
	}

	public void ResetState()
	{
	}

	public void GameOver()
	{
	}

	private void Update()
	{
	}

	public void ReleaseSmallGame()
	{
	}

	private void SmallOverAction()
	{
	}

	public FerruleGame()
	{
	}

	private void _003CStart_003Eb__15_0()
	{
	}

	private void _003CGameOver_003Eb__21_0()
	{
	}

	private void _003CUpdate_003Eb__23_0()
	{
	}

	private void _003CUpdate_003Eb__23_1()
	{
	}
}
