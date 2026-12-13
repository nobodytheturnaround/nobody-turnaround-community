using UnityEngine;

public class NetBarPlayerAnimator : MonoBehaviour
{
	public void AnimatorAudioPlay()
	{
		// AUTOGEN NetBarPlayerAnimator.AnimatorAudioPlay
		NetBarMainPlayer __this_00 = default;
		NetBarGameManager pNVar1 = default;
		pNVar1 = NetBarGameManager.SP;
		__this_00.PlayerXiuLiAudio(Cv.B(true));
		return;
		// END-AUTOGEN
	}

	public void AnimatorAudioStop()
	{
		// AUTOGEN NetBarPlayerAnimator.AnimatorAudioStop
		NetBarGameManager pNVar1 = default;
		UnityEngine.AudioSource pUVar3 = default;
		pNVar1 = NetBarGameManager.SP;
		pUVar3.enabled = false;
		return;
		// END-AUTOGEN
	}

	public NetBarPlayerAnimator()
	{
	}
}
