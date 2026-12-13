using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.EventSystems;

public class ButtonSwapSpriteTrigger : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	public Sprite normalSprite;

	public Sprite triggerSprite;

	internal void OnEnable()
	{
	}

	public void OnPointerEnter(PointerEventData eventData = default)
	{
	}

	public void OnPointerExit(PointerEventData eventData = default)
	{
	}

	public ButtonSwapSpriteTrigger()
	{
	}
}
