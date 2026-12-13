using System;
using UnityEngine;
using UnityEngine.EventSystems;

public class IPointerHandler : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler, IPointerClickHandler, IPointerDownHandler, IPointerUpHandler
{
	public Action ClickAction;

	public Action EnterAction;

	public Action ExitAction;

	public Action DownAction;

	public Action UpAction;

	public void OnPointerClick(PointerEventData eventData)
	{
	}

	public void OnPointerDown(PointerEventData eventData)
	{
	}

	public void OnPointerEnter(PointerEventData eventData)
	{
	}

	public void OnPointerExit(PointerEventData eventData)
	{
	}

	private void OnDestroy()
	{
	}

	private void OnDisable()
	{
	}

	public void OnPointerUp(PointerEventData eventData)
	{
	}

	public IPointerHandler()
	{
	}
}
