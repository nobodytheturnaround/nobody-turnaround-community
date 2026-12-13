using System;
using Beebyte.Obfuscator;

[Skip]
public class WorkStartConfig
{
	public int workID;

	public string workName;

	public string workAnimPrefab;

	public string nightworkAnimPrefab;

	public int workTime;

	public int CityCollect;

	public int needHygiene;

	public int needClean;

	public int needDeposit;

	public int physiqueExp;

	public int agilityExp;

	public int intelligenceExp;

	public int mentalityExp;

	public int food;

	public string friendship;

	public int useHygiene;

	public int useClean;

	public string buffGet;

	public int TxtMoney;

	public string TxtSpecialtyA;

	public string TxtSpecialtyB;

	public string TxtWork;

	public string TxtWorkForAuto;

	public string jobDescriptionForPhone;

	public string workPosition;

	public string jobPosition;

	public int workStar;

	public int nightWork;

	public int gender;

	public string meetingLable;

	public string firendFrom;

	[NonSerialized]
	public int NPCID;

	[NonSerialized]
	public int ChangeShip;

	public void Init()
	{
	}

	public WorkStartConfig()
	{
	}
}
