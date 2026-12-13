using System;
using System.Collections.Generic;
using System.Runtime.InteropServices;
using SimpleJSON;
using Superpow;

public class Achievements
{


	public List<Achievement> achievements;

	public int maxShown;

	public Action onAchievementComplete;

	public Action onRewardReceived;

	protected int lastIndex;

	public Achievements()
	{
	}

	public void Increasement(string id, int step)
	{
	}

	public Achievement GetAchievement(string id)
	{
		return null;
	}

	public Achievement GetAchievement(string id, out int index)
	{ index = default; index = default; index = default;
		return null;
	}

	public Achievement GetAchievementFromPref(string id)
	{
		return null;
	}

	public Achievement ParseAchievement(string json)
	{
		return null;
	}

	public Achievement ParseAchievement(JSONNode N)
	{
		return null;
	}

	public List<Achievement> GetAchievementsToShow()
	{
		return null;
	}

	public virtual void ReceiveReward(string achivementID)
	{
	}

	protected virtual void Reward(Achievement ch)
	{
	}

	protected virtual void Load(string json)
	{
	}

	public void LoadFile(string filePath)
	{
	}

	public void UpdateData()
	{
	}

	public void SaveAchievement(string id)
	{
	}

	public void SaveAchievement(Achievement ach)
	{
	}

	public void SaveAllAchievements()
	{
	}

	protected virtual string BuildType(object type, object additionalParam)
	{
		return null;
	}

	protected virtual List<Achievement> GetMatchAchievement(string strType)
	{
		return null;
	}

	public void Check(object type, int step = default, object additionalParam = default)
	{
	}
}
