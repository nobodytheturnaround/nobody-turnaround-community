using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.Events;

public class ButtonLanguage : MonoBehaviour, IPointerExitHandler, IEventSystemHandler, IPointerDownHandler
{
	public Sprite ChineseHighlightedSprite;

	public Sprite EnglishHighlightedSprite;

	public Sprite ChinesePressedSprite;

	public Sprite EnglishPressedSprite;

	public UnityEvent onClick;

	public void OnPointerDown(PointerEventData eventData)
	{
	}

	public void OnPointerExit(PointerEventData eventData)
	{
	}

	public void PointerUp()
	{
	}

	public ButtonLanguage()
	{
	}

	internal void _003COnPointerDown_003Eb__4_0()
	{
	}
}
