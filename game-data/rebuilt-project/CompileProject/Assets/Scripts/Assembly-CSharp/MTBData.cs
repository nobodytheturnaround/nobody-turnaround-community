using System.Collections.Generic;

public class MTBData
{
	public float stageSalary;

	public float cubeCreateGap;

	public float cubeMoveSpeed;

	public float gameTime;

	internal float stageTime;

	internal float bonusMaxTime;

	public Dictionary<int, int[]> boxLocationArray;

	public Dictionary<int, int[]> cubeRandomArray;

	public Dictionary<int, float> intervalTime;

	public int MaxLevel;

	internal List<ExpressageStageCfg> expressageStageCfgs;

	internal List<ExpressageCubeCfg> expressageCubeCfgs;

	public MTBData()
	{
	}

	internal void LoadExpressageStageAndCubeConfigTest()
	{
	}

	public void overtime(float time)
	{
		// AUTOGEN MTBData.overtime
		this.gameTime = time;
		return;
		// END-AUTOGEN
	}
}
