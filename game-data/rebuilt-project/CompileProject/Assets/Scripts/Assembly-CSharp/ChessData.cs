using System;
using Newtonsoft.Json;

[Serializable]
public class ChessData
{
	internal int allVictory;

	internal int level;

	internal int[] VictoryCount;

	internal int[] FailCount;

	internal int[] AbandonCount;

	internal int nowVic;

	internal int nowFail;

	public int allOldLevel;

	[NonSerialized]
	internal const int count = 3;

	[NonSerialized]
	internal int oldCnt;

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
			// AUTOGEN ChessData.get_GetLevel
			return this.level;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public void SetAllVictory()
	{
		// AUTOGEN ChessData.SetAllVictory
		this.allVictory = this.allVictory + 1;
		return;
		// END-AUTOGEN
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

	internal int GetRollIndex(int start, int end, int[] _removeArr)
	{
		return default;
	}

	internal bool GetIndex(int start, int end, int victory)
	{
		return default;
	}

	public void SetOldLevel(int level)
	{
		// AUTOGEN ChessData.SetOldLevel
		this.allOldLevel = level;
		return;
		// END-AUTOGEN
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
