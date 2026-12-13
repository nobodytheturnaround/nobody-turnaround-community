using System.Collections.Generic;
using UnityEngine;
using UnityEngine.EventSystems;

public class TriggerBottomDetailTips : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	public List<string> triggerTips;

	public MainBottomTips tips;

	public string workname;

	public Color col;

	public void OnPointerEnter(PointerEventData eventData)
	{
	}

	public void OnPointerExit(PointerEventData eventData)
	{
	}

	public TriggerBottomDetailTips()
	{
	}
}
