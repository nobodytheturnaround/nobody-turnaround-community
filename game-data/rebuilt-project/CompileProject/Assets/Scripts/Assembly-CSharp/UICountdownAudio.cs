using UnityEngine;

public class UICountdownAudio : MonoBehaviour
{
	public void PlayCountdownAudio()
	{
		// AUTOGEN UICountdownAudio.PlayCountdownAudio
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		UnityEngine.Debug.Log("\u64ad\u653e\u5012\u8ba1\u65f6\u58f0\u97f3 CutDown", default);
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("CutDown");
		return;
		// END-AUTOGEN
	}

	public UICountdownAudio()
	{
	}
}
