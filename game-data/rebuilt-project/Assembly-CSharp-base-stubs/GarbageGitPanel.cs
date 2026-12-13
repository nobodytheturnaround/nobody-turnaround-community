using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using FrameWork;
using MemoryCheck;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class GarbageGitPanel : BasePanel
{



	private float _totalPrice;

	public Text totalPriceTxt;

	public Text poppriceTxt;

	public Text purchasingriceTxt;

	private float purchasingPrice;

	public Button quitBtn;

	public Button purchasingBtn;

	public Button taojiahuanjiaBtn;

	private bool isoverweight;

	public Button closeBtn;

	public Text PlaceName;

	public List<BagGarbagePanel.ItemGarbageInfo> itemBgInfos;

	public Text LoadTxt;

	public Image LoadImage;

	public Image estimateSlider;

	public Text myMoneyTxt;

	private Dictionary<int, MemoryFloat> GarbageDic;

	private GarbageOutputConfig placegarbageConfig;

	public float totalPrice
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	private int taojiahuanjiaIndex
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public override void OnInit()
	{
	}

	public override void OnDispose()
	{
	}

	private void NoticeGarbageGirUpdatePrice(params object[] objs)
	{
	}

	private void TiHuo()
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

	private IEnumerator Function()
	{
		return null;
	}

	private void EstimatedWeight()
	{
	}

	private void RefreshGarbageBag()
	{
	}

	public GarbageGitPanel()
	{
	}

	private void _003COnInit_003Eb__23_2()
	{
	}

	private void _003COnInit_003Eb__23_3()
	{
	}

	private void _003COnInit_003Eb__23_4()
	{
	}
}
