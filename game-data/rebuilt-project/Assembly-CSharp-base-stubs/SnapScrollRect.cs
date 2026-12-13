using System;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public class SnapScrollRect : MonoBehaviour, IDragHandler, IEventSystemHandler, IEndDragHandler, IBeginDragHandler
{
	public int screens;

	private float[] points;

	public int speed;

	private float stepSize;

	private ScrollRect scroll;

	private bool lerp;

	private float target;

	[HideInInspector]
	public int index;

	public GameObject[] indicators;

	public Text tabName;

	public string tabNamePrefix;

	public ScaleItem scaleItem;

	public Action<int> onPageChanged;

	private float beginDragTimer;

	private int direction;

	private void Awake()
	{
	}

	public void InitPoints(int _screens)
	{
	}

	private void Update()
	{
	}

	public void OnBeginDrag(PointerEventData eventData)
	{
	}

	public void OnEndDrag(PointerEventData data)
	{
	}

	public void NextPage()
	{
	}

	public void PreviousPage()
	{
	}

	public void MoveToPage(int pageIndex)
	{
	}

	public void SetPage(int pageIndex)
	{
	}

	public void UpdateIndicator()
	{
	}

	public void OnDrag(PointerEventData data)
	{
	}

	private int FindNearest_SlowSwipe(float f, float[] array)
	{
		return default;
	}

	private int FindNearest_FastSwipe(float f, float[] array)
	{
		return default;
	}

	private void ScaleEffect(int index, bool immediate = false)
	{
	}

	public SnapScrollRect()
	{
	}

	private void _003COnEndDrag_003Eb__19_0()
	{
	}
}
