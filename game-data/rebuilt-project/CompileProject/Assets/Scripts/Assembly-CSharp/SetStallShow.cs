using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public class SetStallShow : MonoBehaviour
{


	public static SetStallShow Instance;

	public AsyncOperationHandle<GameObject> SmallGamehandler;

	public Light mlight;

	public FMColor fM;

	internal void Awake()
	{
		// AUTOGEN SetStallShow.Awake
		SetStallShow.Instance = this;
		return;
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	internal void SmallOverAction()
	{
	}

	public void GameOver()
	{
	}

	public SetStallShow()
	{
	}

	internal void _003CStart_003Eb__5_1()
	{
	}

	internal void _003CGameOver_003Eb__7_0()
	{
	}
}
