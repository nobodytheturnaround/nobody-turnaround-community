using UnityEngine;

public class RZAudioMgr : MonoBehaviour
{
	public void PlaySound(string audioName)
	{
		// AUTOGEN RZAudioMgr.PlaySound
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound(audioName);
		return;
		// END-AUTOGEN
	}

	public void StopSound()
	{
		// AUTOGEN RZAudioMgr.StopSound
		FrameWork.GameManager pFVar1 = default;
		UnityEngine.AudioSource pUVar3 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		pUVar3.Stop();
		return;
		// END-AUTOGEN
	}

	public RZAudioMgr()
	{
	}
}
