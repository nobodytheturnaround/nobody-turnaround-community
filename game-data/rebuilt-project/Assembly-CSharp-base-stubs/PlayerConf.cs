using System;
using System.Collections.Generic;
using FrameWork;
using MemoryCheck;
using UnityEngine;

public class PlayerConf
{
	public const int AddPoints = 50;

	public float walkSpeed;

	private byte _sexValue;

	public float _money;

	private float _maxstamina;

	private float _stamina;

	public int emotionValue;

	public List<int> NonTriggeredNightEvents;

	private int _intelligence;

	private int _physique;

	private int _mentality;

	private int _agility;

	private float _healthy;

	private float _food;

	private float _hygiene;

	private float _clean;

	public int _morality;

	public List<PlayerDeBuffInfo> CurPlayerBuffList;

	public Vector3 PlayerBornPos;

	public DateTime startDateTime;

	public DateTime NowTime;

	public int Seconds;

	public int hour;

	private MemoryInt _month;

	private MemoryInt _day;

	private MemoryInt _talenPoints;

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

	private int _headId;

	public List<int> LifeGoalList;

	public List<int> unlabellist;

	public bool isActIofTranslation;

	public int nightLabel;

	public int continueDay;

	public int maxDays;

	private byte _phoneLevel;

	private byte _clothesLevel;

	private byte _renthouseLevel;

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
		}
	}

	public float Healthy
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public float Food
	{
		get
		{
			return default;
		}
		set
		{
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
			return default;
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
			return default;
		}
		set
		{
		}
	}

	public byte PhoneLevel
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public byte ClothesLevel
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public byte RenthouseLevel
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public void ChangeMorality(int changeValue)
	{
	}

	public void AddUnLabelList(int labelid)
	{
	}

	public PlayerConf()
	{
	}
}
