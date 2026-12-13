using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class TalentTriggerTips : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	public GameObject TipsObj;

	public Text text;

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

	public TalentTriggerTips()
	{
	}
}
