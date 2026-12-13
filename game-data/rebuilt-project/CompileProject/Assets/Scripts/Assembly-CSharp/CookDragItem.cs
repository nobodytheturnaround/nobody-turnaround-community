using System;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class CookDragItem : MonoBehaviour, IDragHandler, IEventSystemHandler, IEndDragHandler
{

	public Image icon;

	public Text textCount;

	public Text textName;

	public Action<CookDragItem> onSelect;

	internal CookItem cookItem;

	internal int useCount;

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
		// AUTOGEN CookDragItem.Init
		this.spriteLoader = loader;
		this.container = rect;
		return;
		// END-AUTOGEN
	}

	public void AddToUse()
	{
	}

	public void ReturnBack()
	{
	}

	public void OnUse()
	{
		// AUTOGEN CookDragItem.OnUse
		this.useCount = 0;
		return;
		// END-AUTOGEN
	}

	public void SetData(CookItem ci)
	{
		// AUTOGEN CookDragItem.SetData
		this.cookItem = ci;
		this.ShowData();
		return;
		// END-AUTOGEN
	}

	public void ShowData()
	{
	}

	public ItemVegetablesConfig GetVegeTableItem(int id)
	{
		return null;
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

	public CookDragItem()
	{
	}
}
