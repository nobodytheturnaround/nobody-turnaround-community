using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class TriggerTips : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	public GameObject TipsObj;

	public Text titletext;

	public Text text;

	public string content;

	public string titlecontent;

	public GameObject DisObj;

	public bool isNativeScale;

	public void OnPointerEnter(PointerEventData eventData)
	{
	}

	private void OnDisable()
	{
	}

	public void OnPointerExit(PointerEventData eventData)
	{
	}

	public TriggerTips()
	{
	}
}
