using System;

[Serializable]
public class DailyNoticeInfo
{
	public int LastCreditLevel;

	public int AllOrderCount;

	public int AllOrderMoney;

	public int AllFansCount;

	public int AllEmployeeMoney;

	public int AllGoodScoreCount;

	public int AllNotHandleOrderCount;

	public bool isOpen;

	public void Clear(int creditLevel)
	{
	}

	public DailyNoticeInfo()
	{
	}
}
