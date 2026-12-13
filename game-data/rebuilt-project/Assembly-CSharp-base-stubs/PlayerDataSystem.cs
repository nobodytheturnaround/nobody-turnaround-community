using System;
using FrameWork;

public class PlayerDataSystem
{




	public PlayerDataModel model;

	private bool isinit;

	public bool IsNightWork
	{
		get
		{
			return default;
		}
	}

	public void InitData()
	{
	}

	private void InitClothes()
	{
	}

	public void UpdateData(int day = 1)
	{
	}

	private void UpdateToolsList()
	{
	}

	private void UpdateTempRecord()
	{
	}

	private void UpdateSomeFlag()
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
		return default;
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

	private void UpdateShipClothesList()
	{
	}

	private void InitGarbagePlaceInfo()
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
		return default;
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

	private void CheckPhoneFriendCount()
	{
	}

	public void RemovePhoneNPCID(int npcid)
	{
	}

	public bool AddFriend(int _npcid)
	{
		return default;
	}

	private bool isCheckCurFriend()
	{
		return default;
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

	private void RandomNews()
	{
	}

	private void UpdateNews()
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

	private void GetWorkStarConfig(int star)
	{
	}

	public RandomWorkInfo GetRandomWorkInfo(int workid)
	{
		return null;
	}

	private void GetWorkStarConfigNight(int star)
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
		return default;
	}

	public void SetCurClothClean(float clean)
	{
	}

	public void SetClothClean(float clean, int _id)
	{
	}

	private void InitToolData()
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

	private void CheckPhoneProgress()
	{
	}

	public float GetToolDurability(int toolid)
	{
		return default;
	}

	public void SetToolDurability(int toolid, float durabilityChange)
	{
	}

	private void InitAchievementData()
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

	private void _003CInitData_003Eb__2_0()
	{
	}
}
