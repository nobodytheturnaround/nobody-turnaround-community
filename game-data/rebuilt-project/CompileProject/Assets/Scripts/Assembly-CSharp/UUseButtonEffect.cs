using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class UUseButtonEffect : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	public Image pic;

	public GameObject markObj;

	internal void OnEnable()
	{
	}

	public void OnPointerEnter(PointerEventData eventData = default)
	{
	}

	public void OnPointerExit(PointerEventData eventData = default)
	{
	}

	internal void OnDisable()
	{
	}

	public UUseButtonEffect()
	{
	}
}
