using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ET;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.ResourceManagement.AsyncOperations;

public class SmallBaseManager : MonoBehaviour
{





	public AsyncOperationHandle<GameObject> SmallGamehandler;

	public Light mlight;

	public FMColor fM;

	[HideInInspector]
	public float wages;

	protected float basewages;

	protected float extrawages;

	protected float jiangjin;

	protected int deposit;

	[HideInInspector]
	public WorkOverState overState;

	protected int workID;

	protected PanelName CurUIPanelName;

	protected virtual void Start()
	{
	}

	internal IEnumerator DelayStart()
	{
		return null;
	}

	protected virtual void AddGameUI()
	{
	}

	protected virtual void Init()
	{
	}

	public virtual void GameOver(bool isWin)
	{
	}

	protected virtual void ReleaseSmallGame()
	{
	}

	protected virtual void SmallOverAction(bool isWin)
	{
	}

	public static void ShowSmallWorkTool(GameObject tooltipsObj, int workid = -1)
	{
	}

	public static float GetBaseMoney(int _workid)
	{
		return default;
	}

	public float ProcessBaseMoney()
	{
		return default;
	}

	public void ProcessMoney()
	{
	}

	protected virtual void ProcessOverFun()
	{
	}

	public static ETTask<bool> CheckNightStoryFunction()
	{
		return null;
	}

	public SmallBaseManager()
	{
	}
}
