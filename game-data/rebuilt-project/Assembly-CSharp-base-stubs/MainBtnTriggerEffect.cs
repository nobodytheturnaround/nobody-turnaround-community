using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.EventSystems;

public class MainBtnTriggerEffect : MonoBehaviour, IPointerEnterHandler, IEventSystemHandler, IPointerExitHandler
{
	private GameObject effect;

	private Vector2 initPos;

	private Vector2 triggerPos;

	private void Awake()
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

	public MainBtnTriggerEffect()
	{
	}
}
