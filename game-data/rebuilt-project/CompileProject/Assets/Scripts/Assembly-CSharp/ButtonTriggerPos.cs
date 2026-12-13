using UnityEngine;
using UnityEngine.EventSystems;

public class ButtonTriggerPos : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	public Vector2 targetPos;

	internal Vector2 initPos;

	internal void Start()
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
