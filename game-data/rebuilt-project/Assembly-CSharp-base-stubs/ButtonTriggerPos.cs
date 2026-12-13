using UnityEngine;
using UnityEngine.EventSystems;

public class ButtonTriggerPos : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	public Vector2 targetPos;

	private Vector2 initPos;

	private void Start()
	{
	}

	public void OnPointerEnter(PointerEventData eventData)
	{
	}

	public void OnPointerExit(PointerEventData eventData)
	{
	}

	public ButtonTriggerPos()
	{
	}
}
