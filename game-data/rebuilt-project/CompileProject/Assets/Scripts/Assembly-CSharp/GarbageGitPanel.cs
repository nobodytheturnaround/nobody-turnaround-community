using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using FrameWork;
using MemoryCheck;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class GarbageGitPanel : BasePanel
{



	internal float _totalPrice;

	public Text totalPriceTxt;

	public Text poppriceTxt;

	public Text purchasingriceTxt;

	internal float purchasingPrice;

	public Button quitBtn;

	public Button purchasingBtn;

	public Button taojiahuanjiaBtn;

	internal bool isoverweight;

	public Button closeBtn;

	public Text PlaceName;

	public List<BagGarbagePanel.ItemGarbageInfo> itemBgInfos;

	public Text LoadTxt;

	public Image LoadImage;

	public Image estimateSlider;

	public Text myMoneyTxt;

	internal Dictionary<int, MemoryFloat> GarbageDic;

	internal GarbageOutputConfig placegarbageConfig;

	public float totalPrice
	{
		get
		{
			// AUTOGEN GarbageGitPanel.get_totalPrice
			return this._totalPrice;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	internal int taojiahuanjiaIndex
	{
		get
		{
			// AUTOGEN GarbageGitPanel.get_taojiahuanjiaIndex
			FrameWork.GameManager pFVar1 = default;
			PlayerDataModel pPVar4 = default;
			pFVar1 = FrameWork.GameManager.Instance;
			return pPVar4.curTaojiaNum;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN GarbageGitPanel.set_taojiahuanjiaIndex
			FrameWork.GameManager pFVar1 = default;
			PlayerDataModel pPVar4 = default;
			pFVar1 = FrameWork.GameManager.Instance;
			pPVar4.curTaojiaNum = value;
			return;
			// END-AUTOGEN
		}
	}

	public override void OnInit()
	{
	}

	public override void OnDispose()
	{
	}

	internal void NoticeGarbageGirUpdatePrice(params object[] objs)
	{
	}

	internal void TiHuo()
	{
	}

	public override void HidePanel()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal IEnumerator Function()
	{
		return null;
	}

	internal void EstimatedWeight()
	{
	}

	internal void RefreshGarbageBag()
	{
	}

	public GarbageGitPanel()
	{
	}

	internal void _003COnInit_003Eb__23_2()
	{
	}

	internal void _003COnInit_003Eb__23_3()
	{
	}

	internal void _003COnInit_003Eb__23_4()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__23_2()
	{
	}

	internal void _OnInit_b__23_3()
	{
	}

	internal void _OnInit_b__23_4()
	{
	}

	// LAMBDAGEN-END

}
