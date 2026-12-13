using System;
using Beebyte.Obfuscator;

[Skip]
public class briefQuestConfig
{
	public string id;

	public int type;

	public int activenum;

	public int peopleID;

	public string tips;

	public string questName;

	public string tag;

	public int taskType;

	public int taskValue;

	public int durationDays;

	public int emotion;

	public int getMoney;

	public string getBuff;

	public int friendship;

	public int experience;

	public int physiqueExp;

	public int intelligenceExp;

	public int agilityExp;

	public int mentalityExp;

	public int moralityExp;

	public int CityCollect;

	public int taskPosition;

	public int alertSign;

	[NonSerialized]
	public bool isReward;

	public void Init()
	{
	}

	public briefQuestConfig()
	{
	}
}
