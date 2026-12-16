using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class ExpressPanel : BasePanel
{
	public class StateItemInfo
	{
		public GameObject go;

		public Text numTxt;

		public OrderInfo info;

		public InputField field;

		public Button leftBtn;

		public Button rightBtn;

		public Button maxBtn;

		public int curNum;

		public StateItemInfo()
		{
		}
	}





	public Transform contentParent;

	public Text ChoiceTitle;

	public Text ChoiceDetail;

	public Button CloseBtn;

	public Text LoadTxt;

	public Image LoadImage;

	public List<BagPanel.ItemBgInfo> itemBgInfos;

	public GameObject itemObj;

	public Transform stationScrollContent;

	public Button leftBtn;

	public Button takegoodBtn;

	public GameObject WarningObj;

	public Image estimateSlider;

	internal float estimateWeight;

	internal List<StateItemInfo> stateItemInfoList;

	internal void UpdateBagItem()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public void UpdateStationData()
	{
	}

	public override void OnInit()
	{
	}

	internal void EstimatedWeight()
	{
	}

	public override void HidePanel()
	{
	}

	internal void SetToggleValue(BagPanel.ItemBgInfo info)
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void UpdateCameraFieldOfView(int endValue)
	{
	}

	public ExpressPanel()
	{
	}

	internal void _003COnInit_003Eb__19_2()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__19_2()
	{
	}

	// LAMBDAGEN-END

}
