using UnityEngine;
using UnityEngine.EventSystems;

public class SoundButtonTrigger : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler
{
	public AudioClip clip;

	public void OnPointerEnter(PointerEventData eventData)
	{
		// AUTOGEN SoundButtonTrigger.OnPointerEnter
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound(this.clip);
		return;
		// END-AUTOGEN
	}

	public SoundButtonTrigger()
	{
	}
}
