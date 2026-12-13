using System.Collections.Generic;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class ButtonTrigger : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	internal List<MaskableGraphic> components;

	public Color normalColor;

	public Color triggerColor;

	public bool isIncludeSelf;

	internal void OnEnable()
	{
	}

	public void OnPointerEnter(PointerEventData eventData = default)
	{
	}

	public void OnPointerExit(PointerEventData eventData = default)
	{
	}

	public ButtonTrigger()
	{
	}
}
