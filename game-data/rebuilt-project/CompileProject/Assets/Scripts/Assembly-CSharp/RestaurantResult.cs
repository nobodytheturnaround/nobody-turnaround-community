using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ScrollView;
using UnityEngine;
using UnityEngine.UI;
using XCharts;

public class RestaurantResult : MonoBehaviour
{
	internal class ResultOrderItem
	{
		public int cookBookId;

		public int num;

		public int income;

		public ResultOrderItem()
		{
		}
	}

	internal class ResultVegetableItem
	{
		public int vegetableId;

		public int num;

		public ResultVegetableItem()
		{
		}
	}












	public Toggle tog0;

	public Toggle tog1;

	public GameObject tog0Content;

	public GameObject tog1Content;

	public LineChart lineChart;

	public PieChart pieChat;

	public List<Transform> tabBtns;

	public GameObject tab0;

	public GameObject tab1;

	public GameObject tab2;

	public LoopScrollView loopScrollView1;

	public LoopScrollView loopScrollView2;

	internal Color _moveOnColor;

	internal Color _moveOutColor;

	internal RestaurantSystem _sys;

	internal List<ResultOrderItem> _resultOrderList;

	internal List<ResultVegetableItem> _resultVegetableList;

	internal bool _haveInitLoop;

	internal Color _colorTiao;

	internal bool _isInitData;

	public void Show(bool isInitData = true)
	{
	}

	public void Hide()
	{
		// AUTOGEN RestaurantResult.Hide
		RestaurantUIPanel __this_00 = default;
		UnityEngine.GameObject lVar3 = default;
		RestaurantGameManager pRVar1 = default;
		lVar3 = this.gameObject;
		if (lVar3 != null) {
			lVar3.SetActive(false);
			pRVar1 = RestaurantGameManager.SP;
			if (pRVar1 != null) {
				pRVar1.SetCameraFollowEnable(Cv.B(true));
				pRVar1 = RestaurantGameManager.SP;
				if ((pRVar1 != null) && (Comma.Seq(__this_00 = pRVar1._ui, __this_00 != null))) {
					__this_00.CheckBadMood();
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	internal void Awake()
	{
		// AUTOGEN RestaurantResult.Awake
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		this._sys = pFVar2.restaurantSystem;
		return;
		// END-AUTOGEN
	}

	internal void Init()
	{
	}

	public void InitToggle()
	{
	}

	internal void obf9_1(int index)
	{
	}

	public void InitTab()
	{
	}

	public void OnTabBtn(Transform tran = default)
	{
	}

	internal void InitDataTog1()
	{
	}

	internal void InitDataTog0()
	{
	}

	internal void InitPieChart()
	{
	}

	internal void InitLineChart()
	{
	}

	internal void Tab1ItemUpdate(GameObject go, int index)
	{
	}

	internal Color GetColor()
	{
		return default;
	}

	internal void Tab2ItemUpdate(GameObject go, int index)
	{
	}

	public RestaurantResult()
	{
	}

	internal void _003CInitToggle_003Eb__24_0(bool isShow)
	{
	}

	internal void _003CInitToggle_003Eb__24_1(bool isShow)
	{
	}
}
