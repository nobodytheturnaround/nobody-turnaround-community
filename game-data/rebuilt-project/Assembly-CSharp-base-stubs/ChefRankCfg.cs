using System;

[Serializable]
public class ChefRankCfg
{
	public int rankid;

	public int ranknum;

	public string rankName;

	public string doneness;

	public string delicious;

	public int award;

	public int[] donenessArr;

	public int[] deliciousArr;

	public void Init()
	{
	}

	public ChefRankCfg()
	{
	}
}
