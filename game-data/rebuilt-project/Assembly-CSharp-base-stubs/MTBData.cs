using System.Collections.Generic;

public class MTBData
{
	public float stageSalary;

	public float cubeCreateGap;

	public float cubeMoveSpeed;

	public float gameTime;

	private float stageTime;

	private float bonusMaxTime;

	public Dictionary<int, int[]> boxLocationArray;

	public Dictionary<int, int[]> cubeRandomArray;

	public Dictionary<int, float> intervalTime;

	public int MaxLevel;

	private List<ExpressageStageCfg> expressageStageCfgs;

	private List<ExpressageCubeCfg> expressageCubeCfgs;

	public MTBData()
	{
	}

	private void LoadExpressageStageAndCubeConfigTest()
	{
	}

	public void overtime(float time)
	{
	}
}
