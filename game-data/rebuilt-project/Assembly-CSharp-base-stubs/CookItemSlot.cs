using System;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class CookItemSlot : MonoBehaviour, IDragHandler, IEventSystemHandler, IEndDragHandler
{
	public Image icon;

	private CookItem cookItem;

	public Action<CookItemSlot> onSelect;

	private SpriteLoader spriteLoader;

	private Camera uiCamera;

	private GameObject dragObj;

	private RectTransform container;

	public CookItem item
	{
		get
		{
			return null;
		}
	}

	public void Init(SpriteLoader loader, RectTransform rect)
	{
	}

	public void SetData(CookItem ci)
	{
	}

	public void ShowData()
	{
	}

	public void OnClick()
	{
	}

	public void OnDrag(PointerEventData eventData)
	{
	}

	private void CreateDragObject(Vector3 pos)
	{
	}

	public void OnEndDrag(PointerEventData eventData)
	{
	}

	public CookItemSlot()
	{
	}
}
