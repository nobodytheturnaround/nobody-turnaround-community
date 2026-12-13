using System;
using Newtonsoft.Json;

[Serializable]
public class ChessData
{
	private int allVictory;

	private int level;

	private int[] VictoryCount;

	private int[] FailCount;

	private int[] AbandonCount;

	private int nowVic;

	private int nowFail;

	public int allOldLevel;

	[NonSerialized]
	private const int count = 3;

	[NonSerialized]
	private int oldCnt;

	public int GetVictoryCount
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int GetAllLevel
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int GetLevel
	{
		get
		{
			return default;
		}
	}

	public void SetAllVictory()
	{
	}

	public void ResetAllVictory()
	{
	}

	public int GetAllVictory()
	{
		return default;
	}

	public int GetRollCount(int[] removeArr)
	{
		return default;
	}

	private int GetRollIndex(int start, int end, int[] _removeArr)
	{
		return default;
	}

	private bool GetIndex(int start, int end, int victory)
	{
		return default;
	}

	public void SetOldLevel(int level)
	{
	}

	public void SetVictoryCount(int cnt)
	{
	}

	public void SetFailCount(int cnt)
	{
	}

	public void SetAbandonCount(int cnt)
	{
	}

	public ChessData()
	{
	}
}
