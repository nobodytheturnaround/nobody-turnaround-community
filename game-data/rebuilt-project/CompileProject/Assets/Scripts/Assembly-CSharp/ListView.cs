using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class ListView
{
	public enum Type
	{
		Verticle = 0,
		Horizontal = 1
	}



	public Type listType;

	internal RectTransform root;

	internal List<RectTransform> items;

	internal float itemSize;

	internal MonoBehaviour behaviour;

	internal bool isSnapScroll;

	public ListView(MonoBehaviour behaviour)
	{
	}

	public ListView SetType(Type listType)
	{
		// AUTOGEN ListView.SetType
		this.listType = listType;
		return this;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public ListView SetSnapScroll(bool isSnap)
	{
		// AUTOGEN ListView.SetSnapScroll
		this.isSnapScroll = true;
		return this;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public ListView SetRoot(RectTransform root)
	{
		return null;
	}

	public ListView SetItemSize(float itemSize)
	{
		// AUTOGEN ListView.SetItemSize
		this.itemSize = itemSize;
		return this;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public void Build()
	{
		// AUTOGEN ListView.Build
		this.UpdateList();
		return;
		// END-AUTOGEN
	}

	internal void UpdateList()
	{
	}

	public void DisappearItems(params int[] indexes)
	{
	}

	public void DisappearItemsAfterTime(float delay, params int[] indexes)
	{
	}

	internal IEnumerator IEDisappearItems(int[] indexes, float delay)
	{
		return null;
	}

	internal List<RectTransform> GetActiveItems()
	{
		return null;
	}

	public int GetActiveItemsCount()
	{
		// AUTOGEN ListView.GetActiveItemsCount
		System.Collections.Generic.List<RectTransform> pSVar1 = default;
		pSVar1 = this.GetActiveItems();
		return pSVar1.Count;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}
}
