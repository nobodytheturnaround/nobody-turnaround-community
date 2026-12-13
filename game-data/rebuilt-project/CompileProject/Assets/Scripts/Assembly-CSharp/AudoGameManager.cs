using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ET;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.ResourceManagement.AsyncOperations;

public class AudoGameManager : MonoBehaviour
{





	public static AudoGameManager SP;

	public AsyncOperationHandle<GameObject> SmallGamehandler;

	public NPCConf PCConf;

	public int workID;

	internal bool _isNightWork;

	internal float _factor;

	internal void Awake()
	{
		// AUTOGEN AudoGameManager.Awake
		AudoGameManager.SP = this;
		return;
		// END-AUTOGEN
	}

	internal void OnDestroy()
	{
		// AUTOGEN AudoGameManager.OnDestroy
		AudoGameManager.SP = null;
		return;
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	internal ETTask EnterGame()
	{
		return null;
	}

	public void GameOver()
	{
	}

	internal void SmallOverAction()
	{
	}

	public void ReleaseSmallGame()
	{
	}

	public AudoGameManager()
	{
	}
}
