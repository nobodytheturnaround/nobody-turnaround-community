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
	private class ResultOrderItem
	{
		public int cookBookId;

		public int num;

		public int income;

		public ResultOrderItem()
		{
		}
	}

	private class ResultVegetableItem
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

	private Color _moveOnColor;

	private Color _moveOutColor;

	private RestaurantSystem _sys;

	private List<ResultOrderItem> _resultOrderList;

	private List<ResultVegetableItem> _resultVegetableList;

	private bool _haveInitLoop;

	private Color _colorTiao;

	private bool _isInitData;

	public void Show(bool isInitData = true)
	{
	}

	public void Hide()
	{
	}

	private void Awake()
	{
	}

	private void Init()
	{
	}

	public void InitToggle()
	{
	}

	private void obf9_1(int index)
	{
	}

	public void InitTab()
	{
	}

	public void OnTabBtn(Transform tran = default)
	{
	}

	private void InitDataTog1()
	{
	}

	private void InitDataTog0()
	{
	}

	private void InitPieChart()
	{
	}

	private void InitLineChart()
	{
	}

	private void Tab1ItemUpdate(GameObject go, int index)
	{
	}

	private Color GetColor()
	{
		return default;
	}

	private void Tab2ItemUpdate(GameObject go, int index)
	{
	}

	public RestaurantResult()
	{
	}

	private void _003CInitToggle_003Eb__24_0(bool isShow)
	{
	}

	private void _003CInitToggle_003Eb__24_1(bool isShow)
	{
	}
}
