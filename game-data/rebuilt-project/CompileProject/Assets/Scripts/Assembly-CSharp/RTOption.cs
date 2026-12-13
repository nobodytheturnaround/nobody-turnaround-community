using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class RTOption : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	public Color startColor;

	internal Color clickColor;

	public Text ansText;

	public void OnPointerEnter(PointerEventData eventData)
	{
	}

	public void OnPointerExit(PointerEventData eventData)
	{
	}

	public RTOption()
	{
	}
}
