using UnityEngine;
using UnityEngine.EventSystems;

public class SoundButtonTrigger : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler
{
	public AudioClip clip;

	public void OnPointerEnter(PointerEventData eventData)
	{
	}

	public SoundButtonTrigger()
	{
	}
}
