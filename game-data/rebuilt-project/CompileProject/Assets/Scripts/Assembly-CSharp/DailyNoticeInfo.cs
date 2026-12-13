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
		// AUTOGEN DailyNoticeInfo.Clear
		this.LastCreditLevel = creditLevel;
		this.AllOrderCount = 0;
		this.AllOrderMoney = 0;
		this.AllFansCount = 0;
		this.AllEmployeeMoney = 0;
		this.AllGoodScoreCount = 0;
		this.AllNotHandleOrderCount = 0;
		return;
		// END-AUTOGEN
	}

	public DailyNoticeInfo()
	{
	}
}
