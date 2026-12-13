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
		// AUTOGEN EmotionSystem.InitEmotionSysstem
		AttitudeSystem __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ChangeEmotion((ReflenceAttitudeType)0, ((int)this.EmotionValue));
		return;
		// END-AUTOGEN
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
		// AUTOGEN EmotionSystem.GetCurEmotion
		return ((int)this.EmotionValue);
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public static (EmotionState, int) GetEmotionState(float value = -1f)
	{
		return default;
	}
}
