using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ET;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.ResourceManagement.AsyncOperations;

public class NightEventSystem
{




















	private PlayerConf playerConf;

	public int ActiveSleepLabel;

	private NightLabel _curNightLabel;

	public CCancellationToken ctx;

	private List<NightEventConfig> nightresult;

	private bool isputongniaght;

	private int stroyquestid;

	private ActionJudgeConfig actJudgeFirst;

	public bool isNight;

	private string curanim;

	public NightLabel CurNightLabel
	{
		get
		{
			return null;
		}
		set
		{
		}
	}

	public NightEventSystem()
	{
	}

	public void AddNightLabel(int id, int continueDay = 0, int maxdays = -1, bool isinit = false)
	{
	}

	public void CheckCurLabel(bool isaddMoney = false)
	{
	}

	private ETTask UpdateData(int day = 1)
	{
		return null;
	}

	public ETTask SaveData()
	{
		return null;
	}

	public void ProcessNightFunction(int eventid, int jumpday, bool isOutAction = default, UnityAction overaction = default, UnityAction over2 = default)
	{
	}

	public void ProcessAddAnimPrefab(int eventid, UnityAction action = default, bool openmaincamera = true, bool isCloseAudio = true)
	{
	}

	private void ProcessNightClock()
	{
	}

	public ETTask<bool> isCheckChallengeOver(int jumpDays)
	{
		return null;
	}

	private ETTask<bool> isGameOver()
	{
		return null;
	}

	public void FriendToLiuSu()
	{
	}

	public void PorcessHuangHun()
	{
	}

	public void ProcessNight(NightFunWork fw = NightFunWork.None)
	{
	}

	public void ProcessNightAnim()
	{
	}

	private void ProcessStoryNight(int nightstoryid)
	{
	}

	public static bool isLouTian(int _eventid)
	{
		return default;
	}

	private ETTask ProcessNightEventConfig(int eventid, bool isOver = true)
	{
		return null;
	}

	private void LoadAnimPrefab(string prfabname, NightEventConfig nightStroyEvent = default, UnityAction action = default, bool openmaincamera = true, bool isCloseAudio = true)
	{
	}

	public ETTask AddNightStroyPrefab(string prefabName, NightEventConfig nightEventConfig, int jumpDay = default, bool isOver = default, int readltime = default, UnityAction action = default, bool isOutAction = default, CCancellationToken ctx = default)
	{
		return null;
	}

	private void ProcessNightConfig(NightEventConfig nightEventConfig)
	{
	}

	public void JumpDays(int days)
	{
	}
}
