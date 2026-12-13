using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class BillPanel : BasePanel
{
	public class BillItemInfo
	{
		public Text num;

		public Text singleprice;

		public Text totalprice;

		public Text name;

		public GameObject go;

		public BillItemInfo()
		{
		}
	}

	internal List<BillItemInfo> billItemInfos;

	internal float totalshouru;

	public Text totalshouruTxt;

	public Text purchasingcostTxt;

	public Text profitTxt;

	public Button confirmBtn;

	public Text Tipsongoodsales;

	public GameObject childPrefab;

	public Transform childParentTransform;

	protected override void OnWillShowPanel()
	{
	}

	protected override void Start()
	{
	}

	public override void HidePanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public BillPanel()
	{
	}

	internal void _003COnInit_003Eb__13_0()
	{
	}
}
