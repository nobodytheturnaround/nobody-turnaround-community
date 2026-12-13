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

	private RectTransform root;

	private List<RectTransform> items;

	private float itemSize;

	private MonoBehaviour behaviour;

	private bool isSnapScroll;

	public ListView(MonoBehaviour behaviour)
	{
	}

	public ListView SetType(Type listType)
	{
		return null;
	}

	public ListView SetSnapScroll(bool isSnap)
	{
		return null;
	}

	public ListView SetRoot(RectTransform root)
	{
		return null;
	}

	public ListView SetItemSize(float itemSize)
	{
		return null;
	}

	public void Build()
	{
	}

	private void UpdateList()
	{
	}

	public void DisappearItems(params int[] indexes)
	{
	}

	public void DisappearItemsAfterTime(float delay, params int[] indexes)
	{
	}

	private IEnumerator IEDisappearItems(int[] indexes, float delay)
	{
		return null;
	}

	private List<RectTransform> GetActiveItems()
	{
		return null;
	}

	public int GetActiveItemsCount()
	{
		return default;
	}
}
