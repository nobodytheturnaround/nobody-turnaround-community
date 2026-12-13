using UnityEngine;
using UnityEngine.EventSystems;

public class ButtonTriggerActiveObj : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	public GameObject activeObj;

	private void OnEnable()
	{
	}

	private void OnDisable()
	{
	}

	public void OnPointerEnter(PointerEventData eventData)
	{
	}

	public void OnPointerExit(PointerEventData eventData)
	{
	}

	public ButtonTriggerActiveObj()
	{
	}
}
