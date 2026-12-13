using System.Collections.Generic;

public class EmotionSystem
{
	public float EmotionValue;

	public EveryFunWorkInfo[] EveryFunWork;

	public List<int> NonTriggeredNightEvents;

	public Dictionary<int, int> everyFunNumDic;

	public EmotionSystem(PlayerConf conf)
	{
	}

	public void InitEmotionSysstem()
	{
	}

	public void UpdateDay()
	{
	}

	public (bool, bool) JudgeIsDayFunWork(int workid)
	{
		return default;
	}

	public int GetFunWorkEmotion(int workid, int emotionValue)
	{
		return default;
	}

	public int GetFunWorkEmotion(int workid, float emotionValue)
	{
		return default;
	}

	public void CompleteFunWork(int workid)
	{
	}

	public void SetEmotionValue(int _emotionValue)
	{
	}

	public void ChangeEmotion(float _emotionValue)
	{
	}

	public int GetCurEmotion()
	{
		return default;
	}

	public static (EmotionState, int) GetEmotionState(float value = -1f)
	{
		return default;
	}
}
