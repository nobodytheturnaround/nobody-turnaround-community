using System;

[Serializable]
public class CookStageCfg
{
	public int stageId;

	public int stageLevel;

	public string foodTypeArray;

	public string cutNeedArray;

	public int stirFoodType;

	public int stirProgressNeed;

	public int dishType;

	public int cookProgressNeed;

	public int plateNum;

	public string condimentArray;

	public string finishTimeRatingArray;

	public string scoreRatingArray;

	public int[] foodArray;

	public int[] needArray;

	public int[] condArray;

	public int[] finishArray;

	public int[] scoreArray;

	public void Init()
	{
	}

	public CookStageCfg()
	{
	}
}
