
public class MahjongSystem
{
	public bool haveAddQMDToday;

	public bool haveAdd20NumToday;

	public bool isCatchedToday;

	public MahjongModel mahjongModel;

	public void InitData()
	{
	}

	public void Release()
	{
	}

	public void AddQinMiDu()
	{
	}

	public void AddPlay20Num(int di)
	{
	}

	public void UpdateDay()
	{
		// AUTOGEN MahjongSystem.UpdateDay
		this.haveAddQMDToday = false;
		this.haveAdd20NumToday = false;
		this.isCatchedToday = false;
		return;
		// END-AUTOGEN
	}

	internal void CheckCatch()
	{
		// AUTOGEN MahjongSystem.CheckCatch
		int iVar2 = default;
		MahjongModel pMVar1 = default;
		iVar2 = (int)(UnityEngine.Random.Range(0, 100));
		pMVar1 = this.mahjongModel;
		if (iVar2 < pMVar1.play20Num * 10) {
			this.isCatchedToday = true;
		}
		return;
		// END-AUTOGEN
	}

	public void Catched()
	{
	}

	public MahjongSystem()
	{
	}
}
