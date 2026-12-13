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

	private bool _isNightWork;

	private float _factor;

	private void Awake()
	{
	}

	private void OnDestroy()
	{
	}

	private void Start()
	{
	}

	private ETTask EnterGame()
	{
		return null;
	}

	public void GameOver()
	{
	}

	private void SmallOverAction()
	{
	}

	public void ReleaseSmallGame()
	{
	}

	public AudoGameManager()
	{
	}
}
