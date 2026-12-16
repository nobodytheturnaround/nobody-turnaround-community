using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class BillPanel : BasePanel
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
		// AUTOGEN BillPanel.OnInit
		UnityEngine.Events.UnityAction lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		this.OnInit();
		pUVar1 = this.confirmBtn;
		if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
			pUVar2.RemoveAllListeners();
			pUVar1 = this.confirmBtn;
			if (pUVar1 != null) {
				pUVar2 = pUVar1.onClick;
				lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__13_0);
				if (pUVar2 != null) {
					pUVar2.AddListener(lVar4);
					return;
				}
			}
		}
		// END-AUTOGEN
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

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__13_0()
	{
	}

	// LAMBDAGEN-END

}
