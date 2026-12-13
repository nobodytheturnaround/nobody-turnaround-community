using UnityEngine;
using UnityEngine.EventSystems;

public class ButtonAudioTrigger : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerClickHandler
{
	public void OnPointerEnter(PointerEventData eventData)
	{
		// AUTOGEN ButtonAudioTrigger.OnPointerEnter
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Across");
		return;
		// END-AUTOGEN
	}

	public void OnPointerClick(PointerEventData eventData)
	{
		// AUTOGEN ButtonAudioTrigger.OnPointerClick
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		return;
		// END-AUTOGEN
	}

	public ButtonAudioTrigger()
	{
	}
}
