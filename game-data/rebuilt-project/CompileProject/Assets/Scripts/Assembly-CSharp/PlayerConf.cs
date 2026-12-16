using System;
using System.Collections.Generic;
using FrameWork;
using MemoryCheck;
using UnityEngine;

public class PlayerConf
{
	public const int AddPoints = 50;

	public float walkSpeed;

	internal byte _sexValue;

	public float _money;

	internal float _maxstamina;

	internal float _stamina;

	public int emotionValue;

	public List<int> NonTriggeredNightEvents;

	internal int _intelligence;

	internal int _physique;

	internal int _mentality;

	internal int _agility;

	internal float _healthy;

	internal float _food;

	internal float _hygiene;

	internal float _clean;

	public int _morality;

	public List<PlayerDeBuffInfo> CurPlayerBuffList;

	public Vector3 PlayerBornPos;

	public DateTime startDateTime;

	public DateTime NowTime;

	public int Seconds;

	public int hour;

	internal MemoryInt _month;

	internal MemoryInt _day;

	internal MemoryInt _talenPoints;

	public List<string> taskid;

	public List<string> completetaskid;

	public List<string> taskswithoutRewards;

	public List<string> signaltasklist;

	public float musicVolum;

	public float soundVolum;

	public int selectStroyID;

	public List<knapsackManager.StallItemInfo> holdItemList;

	public List<knapsackManager.GarbageInfo> holdgarbageList;

	public List<int> eventIDList;

	public int DanceDifficult;

	public bool[] isOneDaySave;

	public int accumulateTalentPoints;

	public int usedTalentPoints;

	public int clothesConfigID;

	internal int _headId;

	public List<int> LifeGoalList;

	public List<int> unlabellist;

	public bool isActIofTranslation;

	public int nightLabel;

	public int continueDay;

	public int maxDays;

	internal byte _phoneLevel;

	internal byte _clothesLevel;

	internal byte _renthouseLevel;

	public byte SexValue
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public float money
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public float maxstamina
	{
		get
		{
			return default;
		}
	}

	public float stamina
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN PlayerConf.set_stamina
			float fVar1 = default;
			fVar1 = (float)(this._maxstamina);
			this._stamina = value;
			if (fVar1 < value) {
				this._stamina = fVar1;
			}
			return;
			// END-AUTOGEN
		}
	}

	public int intelligence
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN PlayerConf.set_intelligence
			int iVar3 = default;
			FrameWork.GameManager pFVar1 = default;
			FrameWork.DataManager pFVar2 = default;
			this._intelligence = value;
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 == null) || (Comma.Seq(pFVar2 = pFVar1.m_DataManager, pFVar2 == null))) {
				throw new System.NullReferenceException();
			}
			iVar3 = (int)(pFVar2.GetAttributeExpByLevel(10));
			if (iVar3 < value) {
				pFVar1 = FrameWork.GameManager.Instance;
				if ((pFVar1 == null) || (Comma.Seq(pFVar2 = pFVar1.m_DataManager, pFVar2 == null))) {
					throw new System.NullReferenceException();
				}
				iVar3 = (int)(pFVar2.GetAttributeExpByLevel(10));
				this._intelligence = iVar3;
			}
			return;
			// END-AUTOGEN
		}
	}

	public int physique
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN PlayerConf.set_physique
			int iVar3 = default;
			FrameWork.GameManager pFVar1 = default;
			FrameWork.DataManager pFVar2 = default;
			this._physique = value;
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 == null) || (Comma.Seq(pFVar2 = pFVar1.m_DataManager, pFVar2 == null))) {
				throw new System.NullReferenceException();
			}
			iVar3 = (int)(pFVar2.GetAttributeExpByLevel(10));
			if (iVar3 < value) {
				pFVar1 = FrameWork.GameManager.Instance;
				if ((pFVar1 == null) || (Comma.Seq(pFVar2 = pFVar1.m_DataManager, pFVar2 == null))) {
					throw new System.NullReferenceException();
				}
				iVar3 = (int)(pFVar2.GetAttributeExpByLevel(10));
				this._physique = iVar3;
			}
			return;
			// END-AUTOGEN
		}
	}

	public int mentality
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN PlayerConf.set_mentality
			int iVar3 = default;
			FrameWork.GameManager pFVar1 = default;
			FrameWork.DataManager pFVar2 = default;
			this._mentality = value;
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 == null) || (Comma.Seq(pFVar2 = pFVar1.m_DataManager, pFVar2 == null))) {
				throw new System.NullReferenceException();
			}
			iVar3 = (int)(pFVar2.GetAttributeExpByLevel(10));
			if (iVar3 < value) {
				pFVar1 = FrameWork.GameManager.Instance;
				if ((pFVar1 == null) || (Comma.Seq(pFVar2 = pFVar1.m_DataManager, pFVar2 == null))) {
					throw new System.NullReferenceException();
				}
				iVar3 = (int)(pFVar2.GetAttributeExpByLevel(10));
				this._mentality = iVar3;
			}
			return;
			// END-AUTOGEN
		}
	}

	public int agility
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN PlayerConf.set_agility
			PlayerDataSystem __this_00 = default;
			int iVar4 = default;
			FrameWork.GameManager pFVar1 = default;
			FrameWork.DataManager pFVar2 = default;
			FrameWork.PlayerManager pFVar3 = default;
			this._agility = value;
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_DataManager, pFVar2 != null))) {
				iVar4 = (int)(pFVar2.GetAttributeExpByLevel(10));
				if (iVar4 < value) {
					pFVar1 = FrameWork.GameManager.Instance;
					if ((pFVar1 == null) || (Comma.Seq(pFVar2 = pFVar1.m_DataManager, pFVar2 == null))) {
						throw new System.NullReferenceException();
					}
					iVar4 = (int)(pFVar2.GetAttributeExpByLevel(10));
					this._agility = iVar4;
				}
				pFVar1 = FrameWork.GameManager.Instance;
				if (pFVar1 != null) {
					pFVar3 = pFVar1.m_PlayerManager;
					if ((pFVar3 != null) && (Comma.Seq(__this_00 = pFVar3.GetPlayerDataSystem, __this_00 != null))) {
						__this_00.UpdateEndurance();
					}
					return;
				}
			}
			throw new System.NullReferenceException();
			// END-AUTOGEN
		}
	}

	public float Healthy
	{
		get
		{
			// AUTOGEN PlayerConf.get_Healthy
			return this._healthy;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	public float Food
	{
		get
		{
			// AUTOGEN PlayerConf.get_Food
			return this._food;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN PlayerConf.set_Food
			AttitudeSystem __this_00 = default;
			FrameWork.GameManager pFVar1 = default;
			this._food = value;
			pFVar1 = FrameWork.GameManager.Instance;
			__this_00.ChangeFood(value);
			return;
			// END-AUTOGEN
		}
	}

	public float Hygiene
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public float Clean
	{
		get
		{
			// AUTOGEN PlayerConf.get_Clean
			PlayerDataSystem __this_00 = default;
			float fVar4 = default;
			FrameWork.GameManager pFVar1 = default;
			PlayerDataModel pPVar3 = default;
			pFVar1 = FrameWork.GameManager.Instance;
			fVar4 = (float)(__this_00.GetClothClean(pPVar3._clothesid));
			return fVar4;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	public int Morality
	{
		get
		{
			return default;
		}
		set
		{
			// AUTOGEN PlayerConf.set_Morality
			int iVar1 = default;
			if (100 < value) {
				this._morality = 100;
				return;
			}
			iVar1 = 0;
			if (-1 < value) {
				iVar1 = (int)(value);
			}
			this._morality = iVar1;
			return;
			// END-AUTOGEN
		}
	}

	public int Days
	{
		get
		{
			return default;
		}
	}

	public int month
	{
		get
		{
			return default;
		}
	}

	public int day
	{
		get
		{
			return default;
		}
	}

	public int TalentPoints
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public int HeadID
	{
		get
		{
			// AUTOGEN PlayerConf.get_HeadID
			return this._headId;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN PlayerConf.set_HeadID
			if (value != this._headId) {
				this._headId = value;
			}
			return;
			// END-AUTOGEN
		}
	}

	public byte PhoneLevel
	{
		get
		{
			// AUTOGEN PlayerConf.get_PhoneLevel
			return this._phoneLevel;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN PlayerConf.set_PhoneLevel
			this._phoneLevel = value;
			return;
			// END-AUTOGEN
		}
	}

	public byte ClothesLevel
	{
		get
		{
			// AUTOGEN PlayerConf.get_ClothesLevel
			return this._clothesLevel;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN PlayerConf.set_ClothesLevel
			this._clothesLevel = value;
			return;
			// END-AUTOGEN
		}
	}

	public byte RenthouseLevel
	{
		get
		{
			// AUTOGEN PlayerConf.get_RenthouseLevel
			return this._renthouseLevel;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN PlayerConf.set_RenthouseLevel
			this._renthouseLevel = value;
			return;
			// END-AUTOGEN
		}
	}

	public void ChangeMorality(int changeValue)
	{
		// AUTOGEN PlayerConf.ChangeMorality
		int iVar1 = default;
		iVar1 = (int)(this._morality + changeValue);
		this._morality = iVar1;
		if (iVar1 < 0x65) {
			if (iVar1 < 0) {
				this._morality = 0;
				return;
			}
		} else {
			this._morality = 100;
		}
		return;
		// END-AUTOGEN
	}

	public void AddUnLabelList(int labelid)
	{
	}

	public PlayerConf()
	{
	}
}
