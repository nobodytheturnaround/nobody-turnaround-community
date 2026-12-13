using System;
using UnityEngine;
using UnityEngine.EventSystems;

public class SmallGamePointerEvent : MonoBehaviour, IPointerUpHandler, IEventSystemHandler, IPointerDownHandler, IBeginDragHandler, IEndDragHandler, IDragHandler, IPointerClickHandler, IPointerEnterHandler, IPointerExitHandler
{
	public Action<PointerEventData> BeginDrag;

	public Action<PointerEventData> Drag;

	public Action<PointerEventData> EndDrag;

	public Action<PointerEventData> OnClick;

	public Action<PointerEventData> PointerDown;

	public Action<PointerEventData> PointerUp;

	public Action<PointerEventData> OnEnter;

	public Action<PointerEventData> OnExit;

	public void OnBeginDrag(PointerEventData eventData)
	{
	}

	public void OnDrag(PointerEventData eventData)
	{
	}

	public void OnEndDrag(PointerEventData eventData)
	{
	}

	public void OnPointerClick(PointerEventData eventData)
	{
	}

	public void OnPointerDown(PointerEventData eventData)
	{
	}

	public void OnPointerUp(PointerEventData eventData)
	{
	}

	public void OnPointerEnter(PointerEventData eventData)
	{
	}

	public void OnPointerExit(PointerEventData eventData)
	{
	}

	public SmallGamePointerEvent()
	{
	}
}
