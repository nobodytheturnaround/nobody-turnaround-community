using UnityEngine;

public class CalculatorAudioControl : MonoBehaviour
{
	internal bool IsUpdate;

	internal int cnt;

	internal string[] words;

	internal float curTime;

	public float normalTime;

	public void PlayAudio(string[] strarr)
	{
		// AUTOGEN CalculatorAudioControl.PlayAudio
		this.words = strarr;
		if (!Cv.Z(strarr.Length)) {
			this.IsUpdate = true;
			this.cnt = 0;
		}
		return;
		// END-AUTOGEN
	}

	public void StopAudio()
	{
	}

	internal void Update()
	{
	}

	internal void Loading()
	{
	}

	internal string StringArrToString(string[] words)
	{
		return null;
	}

	public CalculatorAudioControl()
	{
	}
}
