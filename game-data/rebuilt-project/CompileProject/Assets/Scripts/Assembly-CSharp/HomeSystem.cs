using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Threading.Tasks;
using ET;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.ResourceManagement.AsyncOperations;
using UnityEngine.Video;

public class HomeSystem
{















	public AsyncOperationHandle<GameObject> handler;

	public AsyncOperationHandle<GameObject> tvhandler;

	public AsyncOperationHandle<GameObject> refrigeratorhandler;

	public AsyncOperationHandle<GameObject> Washmachinehandler;

	public AsyncOperationHandle<GameObject> Computerhandler;

	public AsyncOperationHandle<GameObject> Friendhandler;

	public HomeModel model;

	public Vector3 mainCityPos;

	internal byte posIndex;

	internal HouseConfig _houseconfig;

	internal int FriendPosId;

	internal List<string> loanTasks1;

	internal List<string> loanTasks2;

	public HouseConfig CurHouseConfigInfo
	{
		get
		{
			return null;
		}
	}

	public void InitData()
	{
	}

	internal void VagueCameraEffect(params object[] parms)
	{
	}

	public void UpdateDay()
	{
	}

	public void Release()
	{
	}

	public ETTask NightEnterHome()
	{
		return null;
	}

	public void EnterNightCheck()
	{
	}

	public void ExportNightCheck()
	{
	}

	internal ETTask<bool> ProcessFriendDialog(string npcwechat)
	{
		return null;
	}

	public void ProcessFriendCook()
	{
	}

	public void ProcessFriendCookEnd()
	{
	}

	public bool CheckHomeIsDeadTime()
	{
		// AUTOGEN HomeSystem.CheckHomeIsDeadTime
		FrameWork.GameManager pFVar1 = default;
		NightEventSystem pNVar3 = default;
		NightLabel pNVar4 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		pNVar4 = pNVar3._curNightLabel;
		if ((pNVar4 == null) || ((1 < pNVar4.id - 0x191U && (pNVar4.maxDays <= pNVar4.continueDay)))) {
			return true;
		}
		return false;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public void ReleaseJiaJuHandler()
	{
	}

	public void ChangeHome(NightLabel _value)
	{
	}

	public bool isHaveRentHouse(NightLabel _value)
	{
		// AUTOGEN HomeSystem.isHaveRentHouse
		NightLabelConfig pNVar1 = default;
		if (_value != null) {
			pNVar1 = _value.config;
			if (pNVar1.sleepLableId - 0xc9U < 3) {
				return true;
			}
		}
		return false;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public bool isOwneHouse(NightLabel _value = default)
	{
		return default;
	}

	public int GetNightConfigIdBySingleHouseOrRentHouse()
	{
		return default;
	}

	public bool isHaveHouse(NightLabel _curlabel = default)
	{
		return default;
	}

	public int GetEveryElectFeets()
	{
		return default;
	}

	public bool ChangeElectFeets(int feets)
	{
		return default;
	}

	public bool AddJiaJu(int id)
	{
		return default;
	}

	public void RecoverJiaDian(int type)
	{
	}

	public ETTask ChangeJiaDianShow(int id)
	{
		return null;
	}

	public void InitHomeJiaDianShow()
	{
	}

	internal void InitHomeFriendAction()
	{
	}

	public void ProcessFriendOverFiveTime()
	{
	}

	public Task<bool> PlayTV()
	{
		return null;
	}

	public void PlayRoomBathe()
	{
	}

	public void PlayFriendAction(int actionId)
	{
	}

	public bool CheckHomeElectIsShow()
	{
		return default;
	}

	public void RemoveJiaJu(int id)
	{
	}

	public bool IsHaveJiaJu(int id)
	{
		return default;
	}

	public bool IsHaveJiaJuByType(int type)
	{
		return default;
	}

	public bool isEquipJiaJuByType(int type)
	{
		return default;
	}

	public void ChangeJiaJu(int oldid, int newid)
	{
	}

	internal void InitLoanTaskConfig()
	{
	}

	public void CheckLoanTask()
	{
	}

	public bool IsHaveLoanTask()
	{
		return default;
	}

	public List<CarInfo> GetLoanHouseInfo()
	{
		// AUTOGEN HomeSystem.GetLoanHouseInfo
		System.Collections.Generic.List<CarInfo> pSVar1 = default;
		pSVar1 = new System.Collections.Generic.List<CarInfo>();
		return pSVar1;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public HomeSystem()
	{
	}
}
