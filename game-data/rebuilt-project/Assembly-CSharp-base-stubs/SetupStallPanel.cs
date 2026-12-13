using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class SetupStallPanel : BasePanel
{
	public class StallItemInfo
	{
		public GameObject go;

		public Image image;

		public Text numtext;

		public Text itemnametext;

		public Text curPricetext;

		public Text profiittext;

		public Text guidanceprice;

		public knapsackManager.StallItemInfo info;

		public StallItemInfo()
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

	public GameObject warningTips;

	public GameObject salesdecreasePrompt;

	private int StallShowItem;

	private int hotSellNum;

	private List<StallItemInfo> stallItemInfoList;

	public Button chutanBtn;

	public Transform stallItemParent;

	public GameObject stallItemGo;

	public setStallTime settime;

	public Text placeTips;

	public Text renyuanDesc;

	private int obf7_1;

	protected override void OnAwake()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
	}

	private void SetToggleValue(BagPanel.ItemBgInfo info)
	{
	}

	public override void OnInit()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void UpdateCameraFieldOfView(int endValue)
	{
	}

	public SetupStallPanel()
	{
	}

	private void _003COnInit_003Eb__23_1()
	{
	}

	private void _003COnInit_003Eb__23_5()
	{
	}

	private void _003COnInit_003Eb__23_6()
	{
	}
}
