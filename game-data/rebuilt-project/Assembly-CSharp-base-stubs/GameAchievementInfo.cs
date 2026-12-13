using System;
using Newtonsoft.Json;

[Serializable]
public class GameAchievementInfo
{
	public bool isUnlock;

	public bool isReward;

	public int configId;

	public float curValue;

	public float maxValue;

	private GameAchievement _config;

	[JsonIgnore]
	public GameAchievement Config
	{
		get
		{
			return null;
		}
	}

	public bool isAllowReceiveReward()
	{
		return default;
	}

	public GameAchievementInfo()
	{
	}
}
