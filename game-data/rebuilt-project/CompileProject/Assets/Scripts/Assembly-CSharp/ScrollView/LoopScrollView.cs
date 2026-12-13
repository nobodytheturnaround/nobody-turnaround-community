using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.UI;

namespace ScrollView
{
	public class LoopScrollView : MonoBehaviour, IBeginDragHandler, IEventSystemHandler, IEndDragHandler, IDragHandler
	{
		protected struct CellInfo
		{
			public Vector3 pos;

			public GameObject obj;
		}

		public e_Direction m_Direction;

		public int m_Row;

		public float m_bottonPadding;

		public float m_topPadding;

		public float m_Spacing;

		public GameObject m_CellGameObject;

		public Action<GameObject, int> m_SpeicalCellAction;

		protected Action<GameObject, int> m_FuncCallBackFunc;

		protected Action<GameObject, int> m_FuncOnClickCallBack;

		protected Action<int, bool, GameObject> m_FuncOnButtonClickCallBack;

		protected RectTransform rectTrans;

		protected float m_PlaneWidth;

		protected float m_PlaneHeight;

		protected float m_ContentWidth;

		protected float m_ContentHeight;

		protected float m_CellObjectWidth;

		protected float m_CellObjectHeight;

		protected GameObject m_Content;

		protected RectTransform m_ContentRectTrans;

		internal bool m_isInited;

		internal bool isUpdateCheckVectory;

		protected CellInfo[] m_CellInfos;

		protected bool m_IsInited;

		protected ScrollRect m_ScrollRect;

		protected int m_MaxCount;

		protected int m_MinIndex;

		protected int m_MaxIndex;

		protected bool m_IsClearList;

		protected Stack<GameObject> poolsObj;

		public virtual void Init(Action<GameObject, int> callBack)
		{
		}

		public virtual void Init(Action<GameObject, int> callBack, Action<GameObject, int> onClickCallBack, Action<int, bool, GameObject> onButtonClickCallBack)
		{
		}

		public virtual void Init(Action<GameObject, int> callBack, Action<GameObject, int> onClickCallBack)
		{
		}

		internal void CheckAnchor(RectTransform rectTrans)
		{
		}

		public virtual void UpdateList()
		{
		}

		protected void UpdateRefreshSpecitalCell()
		{
		}

		public void UpdateCell(int index)
		{
		}

		public virtual void ShowList(string numStr)
		{
		}

		internal float GetPaddingValue()
		{
			// AUTOGEN ScrollView.LoopScrollView.GetPaddingValue
		return this.m_topPadding + this.m_bottonPadding;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public void DeleteItem(int index)
		{
		}

		public virtual void ShowList(int num)
		{
		}

		public void UpdateSize()
		{
		}

		protected virtual void ScrollRectListener(Vector2 value)
		{
			// AUTOGEN ScrollView.LoopScrollView.ScrollRectListener
		this.UpdateCheck();
		return;
			// END-AUTOGEN
		}

		internal void UpdateCheck()
		{
		}

		protected bool IsOutRange(float pos)
		{
			return default;
		}

		protected virtual GameObject GetPoolsObj()
		{
			return null;
		}

		protected virtual void SetPoolsObj(GameObject cell)
		{
		}

		protected void Func(Action<GameObject, int> func, GameObject selectObject, bool isUpdate = false)
		{
		}

		public void DisposeAll()
		{
		}

		protected void OnDestroy()
		{
			// AUTOGEN ScrollView.LoopScrollView.OnDestroy
		if (this.m_FuncCallBackFunc != null) {
			this.m_FuncCallBackFunc = null;
		}
		if (this.m_FuncOnClickCallBack != null) {
			this.m_FuncOnClickCallBack = null;
		}
		return;
			// END-AUTOGEN
		}

		public virtual void OnBeginDrag(PointerEventData eventData)
		{
			// AUTOGEN ScrollView.LoopScrollView.OnBeginDrag
		this.isUpdateCheckVectory = false;
		return;
			// END-AUTOGEN
		}

		public void OnDrag(PointerEventData eventData)
		{
		}

		public virtual void OnEndDrag(PointerEventData eventData)
		{
			// AUTOGEN ScrollView.LoopScrollView.OnEndDrag
		this.isUpdateCheckVectory = true;
		return;
			// END-AUTOGEN
		}

		public void OnFrzeon()
		{
			// AUTOGEN ScrollView.LoopScrollView.OnFrzeon
		UnityEngine.UI.ScrollRect pUVar1 = default;
		pUVar1 = this.m_ScrollRect;
		if (Cv.Z(this.m_Direction)) {
			if (pUVar1 != null) {
				pUVar1.horizontal = false;
				return;
			}
		} else
		if (pUVar1 != null) {
			pUVar1.vertical = false;
			return;
		}
			// END-AUTOGEN
		}

		public void OnRecover()
		{
			// AUTOGEN ScrollView.LoopScrollView.OnRecover
		UnityEngine.UI.ScrollRect pUVar1 = default;
		pUVar1 = this.m_ScrollRect;
		if (Cv.Z(this.m_Direction)) {
			if (pUVar1 != null) {
				pUVar1.horizontal = true;
				return;
			}
		} else
		if (pUVar1 != null) {
			pUVar1.vertical = true;
			return;
		}
			// END-AUTOGEN
		}

		internal void Update()
		{
		}

		protected void OnDragListener(Vector2 value)
		{
		}

		public LoopScrollView()
		{
		}

		internal void _003CInit_003Eb__31_0(Vector2 value)
		{
		}

		internal void _003CInit_003Eb__31_1(Vector2 value)
		{
		}
	}
}
