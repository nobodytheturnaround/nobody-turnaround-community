using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.Events;
using UnityEngine.UI;

public class RestaurantTrigger : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	public GameObject showImg;

	public Text textName;

	public bool isSelected;

	public UnityAction onPointerEnter;

	public UnityAction onPointerExit;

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

	public RestaurantTrigger()
	{
	}
}
