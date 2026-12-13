using System;
using System.Collections.Generic;
using Newtonsoft.Json;

[Serializable]
public class DanceData
{
	private bool isFirst;

	private List<int> OperationScore;

	private int level;

	[NonSerialized]
	private const int maxPoint = 1000;

	[NonSerialized]
	private const int HighScore = 306;

	[NonSerialized]
	private int[] difficultyLevelNormal;

	[NonSerialized]
	private int[] difficultyLevelHard;

	[JsonIgnore]
	public bool IsFirst
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	[JsonIgnore]
	private int AverageScore
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int PositionLevel
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public int GetDifficultyLevel
	{
		get
		{
			return default;
		}
	}

	[JsonIgnore]
	public bool GetHighLevel
	{
		get
		{
			return default;
		}
	}

	public void AddPoint(float number)
	{
	}

	public void LevelUp()
	{
	}

	public DanceData()
	{
	}
}
