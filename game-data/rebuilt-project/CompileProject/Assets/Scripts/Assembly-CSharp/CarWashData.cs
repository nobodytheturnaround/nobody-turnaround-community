using System.Collections.Generic;

public class CarWashData
{
	public float gameTime;

	public int washNeedNum;

	public float progressAdd_perSecond;

	public float progressBack_perSecond;

	public int bonus;

	public float pondageLoss_perSecond;

	public float pondageAdd_perSecond;

	public float pondageAdd_perIntelligence;

	public float stickerAdd_perSecond;

	internal Dictionary<string, float> carwashDatas;

	public CarWashData()
	{
	}
}
