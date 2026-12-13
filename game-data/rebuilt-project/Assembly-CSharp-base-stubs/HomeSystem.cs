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

	private byte posIndex;

	private HouseConfig _houseconfig;

	private int FriendPosId;

	private List<string> loanTasks1;

	private List<string> loanTasks2;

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

	private void VagueCameraEffect(params object[] parms)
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

	private ETTask<bool> ProcessFriendDialog(string npcwechat)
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
		return default;
	}

	public void ReleaseJiaJuHandler()
	{
	}

	public void ChangeHome(NightLabel _value)
	{
	}

	public bool isHaveRentHouse(NightLabel _value)
	{
		return default;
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

	private void InitHomeFriendAction()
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

	private void InitLoanTaskConfig()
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
		return null;
	}

	public HomeSystem()
	{
	}
}
