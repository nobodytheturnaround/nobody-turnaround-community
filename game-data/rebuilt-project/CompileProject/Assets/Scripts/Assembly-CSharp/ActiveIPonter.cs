using UnityEngine;
using UnityEngine.EventSystems;

public class ActiveIPonter : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	public GameObject activego;

	public void OnPointerEnter(PointerEventData eventData)
	{
	}

	public void OnPointerExit(PointerEventData eventData)
	{
	}

	public ActiveIPonter()
	{
	}
}
