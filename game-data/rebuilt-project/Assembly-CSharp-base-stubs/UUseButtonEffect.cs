using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class UUseButtonEffect : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	public Image pic;

	public GameObject markObj;

	private void OnEnable()
	{
	}

	public void OnPointerEnter(PointerEventData eventData = default)
	{
	}

	public void OnPointerExit(PointerEventData eventData = default)
	{
	}

	private void OnDisable()
	{
	}

	public UUseButtonEffect()
	{
	}
}
