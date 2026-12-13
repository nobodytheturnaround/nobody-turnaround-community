using System;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class CookItemSlot : MonoBehaviour, IDragHandler, IEventSystemHandler, IEndDragHandler
{
	public Image icon;

	internal CookItem cookItem;

	public Action<CookItemSlot> onSelect;

	internal SpriteLoader spriteLoader;

	internal Camera uiCamera;

	internal GameObject dragObj;

	internal RectTransform container;

	public CookItem item
	{
		get
		{
			return null;
		}
	}

	public void Init(SpriteLoader loader, RectTransform rect)
	{
		// AUTOGEN CookItemSlot.Init
		this.spriteLoader = loader;
		this.container = rect;
		this.ShowData();
		return;
		// END-AUTOGEN
	}

	public void SetData(CookItem ci)
	{
		// AUTOGEN CookItemSlot.SetData
		this.cookItem = ci;
		this.ShowData();
		return;
		// END-AUTOGEN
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

	internal void CreateDragObject(Vector3 pos)
	{
	}

	public void OnEndDrag(PointerEventData eventData)
	{
	}

	public CookItemSlot()
	{
	}
}
