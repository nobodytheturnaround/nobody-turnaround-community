using System.Collections.Generic;

public class KITData
{
	public float cutGap;

	public float stirGap_max;

	public float stirGap_perfect;

	public float stirGap_min;

	public float stirProgressAdd;

	public float stirProgressAddRatio;

	public float progressBack_stirfry;

	public float fancyCook_perfcet;

	public float fancyCook_min;

	public float fancyCook_max;

	public float progressBonus_fancyCook;

	public float progressAdd_fancyCook;

	public int gameScore;

	public int retryChance;

	public int levelIDMax;

	public Dictionary<int, CookFoodCfg> foodDatas;

	public Dictionary<int, CookStageCfg> stageDatas;

	public Dictionary<int, CookDishCfg> dishDatas;

	public KITData()
	{
	}

	internal void InitFood()
	{
	}

	internal void InitDish()
	{
	}

	internal void InitStage()
	{
	}

	public CookFoodCfg CreateFood(int foodID)
	{
		return null;
	}
}
