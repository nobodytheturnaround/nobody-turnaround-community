using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.Events;

public class CustomEventTrigger : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler, IPointerDownHandler
{
	public UnityAction EnterAction;

	public UnityAction ExitAction;

	public UnityAction DownAction;

	public void OnPointerEnter(PointerEventData eventData)
	{
	}

	public void OnPointerExit(PointerEventData eventData)
	{
	}

	public void OnPointerDown(PointerEventData eventData)
	{
	}

	public CustomEventTrigger()
	{
	}
}
