using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.EventSystems;

public class MainBtnTriggerEffect : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	internal GameObject effect;

	internal Vector2 initPos;

	internal Vector2 triggerPos;

	internal void Awake()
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

	public MainBtnTriggerEffect()
	{
	}
}
