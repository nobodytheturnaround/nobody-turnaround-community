using System;
using System.Collections.Generic;
using Newtonsoft.Json;

[Serializable]
public class HomeModel
{
	[JsonIgnore]
	public bool isfriendCook;

	[JsonIgnore]
	public bool isfriendcooking;

	public int ElectFeets;

	public List<JiaJuInfo> JiaJuInfoList;

	public CookInfo cookInfo;

	public WashClothesInfo WashClothesInfoData;

	public bool loan;

	public int loanPerDay;

	public int loanTotalDay;

	public int loanPayedDay;

	public List<ToolItemInfo> hometoolList;

	public void AddHomeTool(ToolItemInfo info)
	{
	}

	public void DelHomeTool(int itemID, float parameter, float weight)
	{
	}

	public void ResetAll()
	{
	}

	public int GetXiYiJiId()
	{
		return default;
	}

	public int GetBingXiangLevel()
	{
		return default;
	}

	public int GetBingXiangShiWuManZuGan()
	{
		return default;
	}

	public int GetTVAttValue()
	{
		return default;
	}

	public HomeModel()
	{
	}
}
