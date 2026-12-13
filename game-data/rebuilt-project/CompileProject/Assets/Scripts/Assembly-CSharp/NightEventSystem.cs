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




















	internal PlayerConf playerConf;

	public int ActiveSleepLabel;

	internal NightLabel _curNightLabel;

	public CCancellationToken ctx;

	internal List<NightEventConfig> nightresult;

	internal bool isputongniaght;

	internal int stroyquestid;

	internal ActionJudgeConfig actJudgeFirst;

	public bool isNight;

	internal string curanim;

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

	internal ETTask UpdateData(int day = 1)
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

	internal void ProcessNightClock()
	{
	}

	public ETTask<bool> isCheckChallengeOver(int jumpDays)
	{
		return null;
	}

	internal ETTask<bool> isGameOver()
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

	internal void ProcessStoryNight(int nightstoryid)
	{
	}

	public static bool isLouTian(int _eventid)
	{
		return default;
	}

	internal ETTask ProcessNightEventConfig(int eventid, bool isOver = true)
	{
		return null;
	}

	internal void LoadAnimPrefab(string prfabname, NightEventConfig nightStroyEvent = default, UnityAction action = default, bool openmaincamera = true, bool isCloseAudio = true)
	{
	}

	public ETTask AddNightStroyPrefab(string prefabName, NightEventConfig nightEventConfig, int jumpDay = default, bool isOver = default, int readltime = default, UnityAction action = default, bool isOutAction = default, CCancellationToken ctx = default)
	{
		return null;
	}

	internal void ProcessNightConfig(NightEventConfig nightEventConfig)
	{
	}

	public void JumpDays(int days)
	{
	}
}
