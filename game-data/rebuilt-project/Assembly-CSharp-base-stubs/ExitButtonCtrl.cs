using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.Events;

public class ExitButtonCtrl : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	[DisplayOnly]
	public bool isClick;

	public UnityAction onPointerEnter;

	public UnityAction onPointerExit;

	public void OnPointerEnter(PointerEventData eventData)
	{
	}

	public void OnPointerExit(PointerEventData eventData)
	{
	}

	public ExitButtonCtrl()
	{
	}
}
