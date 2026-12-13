using System;
using System.Collections.Generic;
using ScrollView;
using UnityEngine;

public class RestaurantEvaluation : MonoBehaviour
{
	internal class EvaItem
	{
		public float score;

		public string eva;

		public EvaItem()
		{
		}
	}


	public LoopScrollView loopScrollView;

	public List<RestaurantEvaluationItem> _evaList;

	internal bool _isShow;

	public void Show()
	{
	}

	internal void Awake()
	{
		// AUTOGEN RestaurantEvaluation.Awake
		FrameWork.GameManager pFVar1 = default;
		RestaurantSystem pRVar3 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		this._evaList = pRVar3.evaList;
		return;
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	internal void MenuItemUpdate(GameObject go, int index)
	{
	}

	public void UpdateList()
	{
	}

	public void TableResult(RestaurantTableItem table)
	{
	}

	internal string GetRandomEva(string oriStr)
	{
		return null;
	}

	public RestaurantEvaluation()
	{
	}
}
