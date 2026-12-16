using System;
using FrameWork;

public partial class PlayerDataSystem
{




	public PlayerDataModel model;

	internal bool isinit;

	public bool IsNightWork
	{
		get
		{
			// AUTOGEN PlayerDataSystem.get_IsNightWork
			FrameWork.GameManager pFVar1 = default;
			PlayerConf pPVar3 = default;
			pFVar1 = FrameWork.GameManager.Instance;
			return 0x14 < pPVar3.hour;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public void InitData()
	{
	}

	internal void InitClothes()
	{
	}

	public void UpdateData(int day = 1)
	{
	}

	internal void UpdateToolsList()
	{
	}

	internal void UpdateTempRecord()
	{
		// AUTOGEN PlayerDataSystem.UpdateTempRecord
		PlayerDataModel pPVar1 = default;
		pPVar1 = this.model;
		if (pPVar1 != null) {
			pPVar1.DayAddMoney = 0.0f;
			pPVar1 = this.model;
			if (pPVar1 != null) {
				pPVar1.DaySkillNum = 0;
				pPVar1 = this.model;
				if (pPVar1 != null) {
					pPVar1.DayHighestWorkLevel = 0;
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	internal void UpdateSomeFlag()
	{
	}

	public void UpdateEndurance()
	{
	}

	public void UpdateThinkAloud()
	{
	}

	public void AddUnlockId(int id)
	{
	}

	public bool isHoldId(int id)
	{
		return default;
	}

	public float GetExpressSlider(int express, int level)
	{
		// AUTOGEN PlayerDataSystem.GetExpressSlider
		int iVar3 = default;
		int iVar4 = default;
		int iVar5 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.DataManager pFVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_DataManager, pFVar2 != null))) {
			iVar3 = (int)(pFVar2.GetAttributeExpByLevel(level));
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_DataManager, pFVar2 != null))) {
				iVar4 = (int)(pFVar2.GetAttributeExpByLevel(level + 1));
				pFVar1 = FrameWork.GameManager.Instance;
				if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_DataManager, pFVar2 != null))) {
					iVar5 = (int)(pFVar2.GetAttributeExpByLevel(level));
					return ((float)(express - iVar3)) / (((float)iVar4) - ((float)iVar5));
				}
			}
		}
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public NPCFriendShip GetPlayerNPCInfo(int npcid)
	{
		return null;
	}

	public void LoadCallPhoneConf()
	{
	}

	public PhoneConf CheckCallPhoneConf(int days, byte state, bool repeat = false)
	{
		return null;
	}

	internal void UpdateShipClothesList()
	{
	}

	internal void InitGarbagePlaceInfo()
	{
	}

	public void InitNpcFriendShip()
	{
	}

	public void SetNpcStroyProgress(int npcid, byte changeV)
	{
	}

	public NPCFriendShip GetNPCShipInfo(int npcid)
	{
		return null;
	}

	public int GetNPCPersionShip(int NPCID)
	{
		// AUTOGEN PlayerDataSystem.GetNPCPersionShip
		NPCFriendShip pNVar1 = default;
		pNVar1 = this.GetNPCShipInfo(NPCID);
		if (pNVar1 == null) {
			return 0;
		}
		return pNVar1.friendship;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public int SetNPCPersionShipToValue(int NPCID, int ship)
	{
		return default;
	}

	public int SetNPCPersionShip(int NPCID, int ship)
	{
		return default;
	}

	public void AddPhoneNPCID(int npcid)
	{
	}

	internal void CheckPhoneFriendCount()
	{
		// AUTOGEN PlayerDataSystem.CheckPhoneFriendCount
		FrameWork.GameManager pFVar4 = default;
		FrameWork.PlayerManager pFVar5 = default;
		FrameWork.RankLabelManager pFVar6 = default;
		PlayerDataModel pPVar1 = default;
		System.Collections.Generic.List<int> pSVar2 = default;
		System.Collections.Generic.List<RandomPhoneFriend> pSVar3 = default;
		float value = default;
		pPVar1 = this.model;
		if (((((pPVar1 != null) && (Comma.Seq(pSVar2 = pPVar1.PhonecontactsList, pSVar2 != null))) && (Comma.Seq(pSVar3 = pPVar1.RandomPhoneFriendList, pSVar3 != null))) && ((Comma.Seq(pFVar4 = FrameWork.GameManager.Instance, pFVar4 != null && (Comma.Seq(pFVar5 = pFVar4.m_PlayerManager, pFVar5 != null)))))) && (Comma.Seq(pFVar6 = pFVar5.GetRankLabelSystem, pFVar6 != null))) {
			value = (float)(((float)(pSVar3.Count + pSVar2.Count)));
			pFVar6.SetTargetValue(0xe8, value);
			pFVar4 = FrameWork.GameManager.Instance;
			if (((pFVar4 != null) && (Comma.Seq(pFVar5 = pFVar4.m_PlayerManager, pFVar5 != null))) && (Comma.Seq(pFVar6 = pFVar5.GetRankLabelSystem, pFVar6 != null))) {
				pFVar6.SetTargetValue(0xe9, value);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void RemovePhoneNPCID(int npcid)
	{
	}

	public bool AddFriend(int _npcid)
	{
		return default;
	}

	internal bool isCheckCurFriend()
	{
		// AUTOGEN PlayerDataSystem.isCheckCurFriend
		FriendInfo __this_00 = default;
		int iVar2 = default;
		PlayerDataModel pPVar1 = default;
		pPVar1 = this.model;
		__this_00 = pPVar1.curFriend;
		if (__this_00 != null) {
			iVar2 = (int)(__this_00.GetFriendShip());
			if (iVar2 < 0x50) {
				this.DisnectFriend();
				return true;
			}
		}
		return false;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public void DisnectFriend()
	{
	}

	public SmallFoodInfo GetFoodInfo(int _foodid)
	{
		return null;
	}

	public bool AddFood(int _foodid, int _num = 1)
	{
		return default;
	}

	public int RemoveFood(int _foodid, int _num = 1)
	{
		return default;
	}

	internal void RandomNews()
	{
	}

	internal void UpdateNews()
	{
	}

	public void AddAbility(int key, int value)
	{
	}

	public int GetAbilityValue(int key)
	{
		return default;
	}

	public int GetSmallGameProficiency(int workid)
	{
		return default;
	}

	public float AddSmallGameExp(int id, int _changeValue, bool isAuto = false)
	{
		return default;
	}

	public void RefreshPhoneWorkList()
	{
	}

	internal void GetWorkStarConfig(int star)
	{
	}

	public RandomWorkInfo GetRandomWorkInfo(int workid)
	{
		return null;
	}

	internal void GetWorkStarConfigNight(int star)
	{
	}

	public float NightWorkFactor(int workID)
	{
		return default;
	}

	public int GetNightWorKAddPercent()
	{
		return default;
	}

	public int AddCloth(int configid, bool isbuy = true, int durability = 100)
	{
		return default;
	}

	public ClothesSaveData GetCurClothesInfo()
	{
		return null;
	}

	public int GetAndAddClothesId()
	{
		return default;
	}

	public void CheckClothes()
	{
	}

	public float GetClothClean(int _id)
	{
		return default;
	}

	public int GetClothDurability(int _id)
	{
		return default;
	}

	public void RemoveCloth(int _id)
	{
	}

	public float GetCurClothesClean()
	{
		// AUTOGEN PlayerDataSystem.GetCurClothesClean
		float fVar2 = default;
		PlayerDataModel pPVar1 = default;
		pPVar1 = this.model;
		fVar2 = (float)(this.GetClothClean(pPVar1._clothesid));
		return fVar2;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public void SetCurClothClean(float clean)
	{
	}

	public void SetClothClean(float clean, int _id)
	{
	}

	internal void InitToolData()
	{
	}

	public bool AddBoxLunch(CookFood cf)
	{
		return default;
	}

	public bool AddTool(int toolid, int addnum = 1)
	{
		return default;
	}

	public ToolSaveData GetToolData(int toolid)
	{
		return null;
	}

	public bool RemoveGift(int toolid)
	{
		return default;
	}

	public int RemoveTools(int toolid, int num = 1)
	{
		return default;
	}

	internal void CheckPhoneProgress()
	{
	}

	public float GetToolDurability(int toolid)
	{
		return default;
	}

	public void SetToolDurability(int toolid, float durabilityChange)
	{
	}

	internal void InitAchievementData()
	{
	}

	public void UnLockGameAchievement(int id)
	{
	}

	public bool isHaveUnlockAchievement()
	{
		return default;
	}

	public void SetAchivemntTargetValue(int id, float value)
	{
	}

	public void SetAchivemntTargetAddValue(int id, float value)
	{
	}

	public void ShowSteamAchievement(int achid)
	{
	}

	public int GetFoodTired(int foodid)
	{
		return default;
	}

	public void ChangeFoodTired(int foodid)
	{
	}

	public int GetRandomFriendCountByWorkId(int workid)
	{
		return default;
	}

	public void ChangeRandomFriendToFriendShip(int _npcid, int _changeValue)
	{
	}

	public RandomPhoneFriend AddRandomPhoneFriend(int workid, byte _sex = 0)
	{
		return null;
	}

	public void RemoveRandomPhoneFriend(int _npcid)
	{
	}

	public void ChangeWorkTriggerIndex(int workid)
	{
	}

	public void Release()
	{
	}

	public PlayerDataSystem()
	{
	}

	internal void _003CInitData_003Eb__2_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _InitData_b__2_0()
	{
		// AUTOGEN PlayerDataSystem._InitData_b__2_0
		this.RefreshPhoneWorkList();
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
