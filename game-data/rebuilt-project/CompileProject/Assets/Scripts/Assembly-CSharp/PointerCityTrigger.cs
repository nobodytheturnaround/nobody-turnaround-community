using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.Events;
using UnityEngine.UI;

public class PointerCityTrigger : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler, IPointerClickHandler
{
	public PlayerMapType _curMapType;

	public UnityAction ClickAction;

	internal Image frame;

	internal Image icon;

	internal GameObject arrow;

	internal void Awake()
	{
	}

	internal void OnEnable()
	{
	}

	public void OnPointerEnter(PointerEventData eventData)
	{
	}

	public void OnPointerExit(PointerEventData eventData)
	{
	}

	public void OnPointerClick(PointerEventData eventData)
	{
	}

	public PointerCityTrigger()
	{
	}
}
