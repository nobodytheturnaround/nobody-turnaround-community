using System;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

public partial class SnapScrollRect : MonoBehaviour, IDragHandler, IEventSystemHandler, IEndDragHandler, IBeginDragHandler
{
	public int screens;

	internal float[] points;

	public int speed;

	internal float stepSize;

	internal ScrollRect scroll;

	internal bool lerp;

	internal float target;

	[HideInInspector]
	public int index;

	public GameObject[] indicators;

	public Text tabName;

	public string tabNamePrefix;

	public ScaleItem scaleItem;

	public Action<int> onPageChanged;

	internal float beginDragTimer;

	internal int direction;

	internal void Awake()
	{
	}

	public void InitPoints(int _screens)
	{
	}

	internal void Update()
	{
	}

	public void OnBeginDrag(PointerEventData eventData)
	{
		// AUTOGEN SnapScrollRect.OnBeginDrag
		float fVar3 = default;
		fVar3 = (float)(((float)UnityEngine.Time.time));
		this.beginDragTimer = fVar3;
		return;
		// END-AUTOGEN
	}

	public void OnEndDrag(PointerEventData data)
	{
	}

	public void NextPage()
	{
		// AUTOGEN SnapScrollRect.NextPage
		Sound __this_00 = default;
		this.MoveToPage(this.index + 1);
		__this_00 = Sound.instance;
		__this_00.PlayButton(default);
		return;
		// END-AUTOGEN
	}

	public void PreviousPage()
	{
		// AUTOGEN SnapScrollRect.PreviousPage
		Sound __this_00 = default;
		this.MoveToPage(this.index + -1);
		__this_00 = Sound.instance;
		__this_00.PlayButton(default);
		return;
		// END-AUTOGEN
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

	internal int FindNearest_SlowSwipe(float f, float[] array)
	{
		return default;
	}

	internal int FindNearest_FastSwipe(float f, float[] array)
	{
		return default;
	}

	internal void ScaleEffect(int index, bool immediate = false)
	{
	}

	public SnapScrollRect()
	{
	}

	internal void _003COnEndDrag_003Eb__19_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnEndDrag_b__19_0()
	{
		// AUTOGEN SnapScrollRect._OnEndDrag_b__19_0
		float f = default;
		UnityEngine.UI.ScrollRect pUVar1 = default;
		int pageIndex = default;
		pUVar1 = this.scroll;
		if (pUVar1.horizontal == false) {
			if (pUVar1.vertical == false) {
				pageIndex = (int)(this.index);
				goto LAB_18045eea5;
			}
			f = (float)(((float)pUVar1.verticalNormalizedPosition));
		} else {
			f = (float)(((float)pUVar1.horizontalNormalizedPosition));
		}
		pageIndex = (int)(this.FindNearest_FastSwipe(f, this.points));
		LAB_18045eea5: ;
		this.index = pageIndex;
		this.MoveToPage(pageIndex);
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
