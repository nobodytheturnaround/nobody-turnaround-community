using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public partial class FerruleGame : MonoBehaviour
{



	public static FerruleGame SP;

	[HideInInspector]
	public AsyncOperationHandle<GameObject> SmallGamehandler;

	public Rigidbody quanbody;

	public float impluseValue;

	public Transform dollparent;

	internal List<DollObject> dollObjectList;

	public Light mLight;

	public FMColor fM;

	public Camera gameCame;

	public GameObject texiaoObj;

	[HideInInspector]
	public FerruleGameUI ferruleGameUI;

	public Transform rowTrans;

	internal bool isGameOver;

	internal bool isPause;

	internal float angle;

	internal void Awake()
	{
		// AUTOGEN FerruleGame.Awake
		FerruleGame.SP = this;
		return;
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	internal IEnumerator DelayStart()
	{
		return null;
	}

	internal void OnApplicationFocus(bool hasFocus)
	{
	}

	public void ShotQuan(float impluseValue)
	{
	}

	internal IEnumerator ShowShootResult()
	{
		return null;
	}

	public void ResetState()
	{
	}

	public void GameOver()
	{
	}

	internal void Update()
	{
	}

	public void ReleaseSmallGame()
	{
	}

	internal void SmallOverAction()
	{
	}

	public FerruleGame()
	{
	}

	internal void _003CStart_003Eb__15_0()
	{
	}

	internal void _003CGameOver_003Eb__21_0()
	{
	}

	internal void _003CUpdate_003Eb__23_0()
	{
	}

	internal void _003CUpdate_003Eb__23_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Start_b__15_0()
	{
	}

	internal void _GameOver_b__21_0()
	{
	}

	internal void _Update_b__23_0()
	{
		// AUTOGEN FerruleGame._Update_b__23_0
		this.GameOver();
		return;
		// END-AUTOGEN
	}

	internal void _Update_b__23_1()
	{
	}

	// LAMBDAGEN-END

}
