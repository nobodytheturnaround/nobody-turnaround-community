using System.Collections.Generic;

public class StallSystem
{
	public StallModel stallModel;

	public int curDayPlaceId;

	public int jumpTime;

	public List<int> DayAlreadyPlaceIdList;

	public List<ItemSellInfo> itemSellInfoList;

	public void Init()
	{
	}

	public void UpdateDay()
	{
	}

	public void ReduceStallSatValue(int obf7_1)
	{
	}

	public StallPlaceInfo GetPlaceInfo(int obf7_2)
	{
		return null;
	}

	public bool IsRainDay()
	{
		// AUTOGEN StallSystem.IsRainDay
		RainSkyController pRVar1 = default;
		pRVar1 = RainSkyController.Inst;
		return pRVar1._rainday;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public void Release()
	{
	}

	public StallSystem()
	{
	}
}
