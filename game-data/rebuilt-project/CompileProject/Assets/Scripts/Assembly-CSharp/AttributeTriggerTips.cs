using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class AttributeTriggerTips : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	public GameObject TipsObj;

	public Text text;

	public PlayerAttribute attribute;

	public string content;

	public void OnPointerEnter(PointerEventData eventData)
	{
	}

	internal void OnDisable()
	{
	}

	public void OnPointerExit(PointerEventData eventData)
	{
	}

	public AttributeTriggerTips()
	{
	}
}
