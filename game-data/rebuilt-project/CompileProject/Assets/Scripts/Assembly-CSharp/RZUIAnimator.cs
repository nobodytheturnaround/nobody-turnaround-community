using UnityEngine;
using UnityEngine.UI;

public class RZUIAnimator : MonoBehaviour
{
	internal Text m_text;

	public int fontSize;

	[SerializeField]
	internal FontStyle fontStyle;

	[SerializeField]
	internal Color color;

	[SerializeField]
	internal bool isText;

	public void InitText()
	{
	}

	internal void Update()
	{
	}

	public void AnimatorAudioCountdown()
	{
		// AUTOGEN RZUIAnimator.AnimatorAudioCountdown
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("Expressage_Countdown2");
		return;
		// END-AUTOGEN
	}

	public RZUIAnimator()
	{
	}
}
