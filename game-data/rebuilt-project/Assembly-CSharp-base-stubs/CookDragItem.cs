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

	private CookItem cookItem;

	private int useCount;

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

	public void AddToUse()
	{
	}

	public void ReturnBack()
	{
	}

	public void OnUse()
	{
	}

	public void SetData(CookItem ci)
	{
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

	private void CreateDragObject(Vector3 pos)
	{
	}

	public void OnEndDrag(PointerEventData eventData)
	{
	}

	public CookDragItem()
	{
	}
}
