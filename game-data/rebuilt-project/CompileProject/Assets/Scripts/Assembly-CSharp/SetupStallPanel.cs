using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class SetupStallPanel : BasePanel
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

	internal int StallShowItem;

	internal int hotSellNum;

	internal List<StallItemInfo> stallItemInfoList;

	public Button chutanBtn;

	public Transform stallItemParent;

	public GameObject stallItemGo;

	public setStallTime settime;

	public Text placeTips;

	public Text renyuanDesc;

	internal int obf7_1;

	protected override void OnAwake()
	{
		// AUTOGEN SetupStallPanel.OnAwake
		this.OnAwake();
		return;
		// END-AUTOGEN
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
	}

	internal void SetToggleValue(BagPanel.ItemBgInfo info)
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

	internal void _003COnInit_003Eb__23_1()
	{
	}

	internal void _003COnInit_003Eb__23_5()
	{
	}

	internal void _003COnInit_003Eb__23_6()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__23_1()
	{
	}

	internal void _OnInit_b__23_5()
	{
	}

	internal void _OnInit_b__23_6()
	{
	}

	// LAMBDAGEN-END

}
