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
		// AUTOGEN HomeSystem.UpdateDay
		FriendInfo __this_00 = default;
		CookInfo __this_01 = default;
		FrameWork.GameManager pFVar2 = default;
		FrameWork.PlayerManager pFVar3 = default;
		HomeModel pHVar1 = default;
		PlayerDataSystem pPVar4 = default;
		PlayerDataModel pPVar5 = default;
		string pSVar6 = default;
		npcBriefConfig pnVar7 = default;
		this._houseconfig = null;
		this.ReleaseJiaJuHandler();
		pHVar1 = this.model;
		if (pHVar1 != null) {
			pHVar1.isfriendcooking = false;
			pHVar1 = this.model;
			if (pHVar1 != null) {
				if (pHVar1.isfriendCook == false) {
					pFVar2 = FrameWork.GameManager.Instance;
					if ((((pFVar2 == null) || (Comma.Seq(pFVar3 = pFVar2.m_PlayerManager, pFVar3 == null))) || (Comma.Seq(pPVar4 = pFVar3.GetPlayerDataSystem, pPVar4 == null))) || (Comma.Seq(pPVar5 = pPVar4.model, pPVar5 == null))) {
						goto LAB_180673368;
					}
					__this_00 = pPVar5.curFriend;
					if (__this_00 != null) {
						pnVar7 = __this_00.config;
						if (pnVar7 == null) {
							goto LAB_180673368;
						}
						pSVar6 = pnVar7.GfCook;
						if ((pSVar6 != null) && (!Cv.Z(pSVar6.Length))) {
							pHVar1 = this.model;
							if (pHVar1 == null) {
								goto LAB_180673368;
							}
							if (0 < pHVar1.ElectFeets) {
								CookPanel.AutoCookByGirl();
							}
						}
					}
				}
				pHVar1 = this.model;
				if ((pHVar1 != null) && (Comma.Seq(__this_01 = pHVar1.cookInfo, __this_01 != null))) {
					__this_01.UpdateFoodEveryDay();
					pHVar1 = this.model;
					if (pHVar1 != null) {
						pHVar1.isfriendCook = false;
						this.CheckLoanTask();
						return;
					}
				}
			}
		}
		LAB_180673368: ;
		// END-AUTOGEN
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
