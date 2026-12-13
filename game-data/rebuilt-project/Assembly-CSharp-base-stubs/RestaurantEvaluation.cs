using System;
using System.Collections.Generic;
using ScrollView;
using UnityEngine;

public class RestaurantEvaluation : MonoBehaviour
{
	private class EvaItem
	{
		public float score;

		public string eva;

		public EvaItem()
		{
		}
	}


	public LoopScrollView loopScrollView;

	public List<RestaurantEvaluationItem> _evaList;

	private bool _isShow;

	public void Show()
	{
	}

	private void Awake()
	{
	}

	private void Start()
	{
	}

	private void MenuItemUpdate(GameObject go, int index)
	{
	}

	public void UpdateList()
	{
	}

	public void TableResult(RestaurantTableItem table)
	{
	}

	private string GetRandomEva(string oriStr)
	{
		return null;
	}

	public RestaurantEvaluation()
	{
	}
}
