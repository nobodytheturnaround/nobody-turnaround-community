using System.Collections.Generic;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class ButtonTrigger : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	private List<MaskableGraphic> components;

	public Color normalColor;

	public Color triggerColor;

	public bool isIncludeSelf;

	private void OnEnable()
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
