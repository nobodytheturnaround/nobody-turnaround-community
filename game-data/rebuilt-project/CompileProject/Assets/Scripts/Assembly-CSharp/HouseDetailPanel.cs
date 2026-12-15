using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class HouseDetailPanel : BasePanel
{





	internal HouseDetailPanelViewCom viewCom;

	internal List<GameObject> childGoList;

	protected override void Start()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	internal void RefreshDetailInfo()
	{
	}

	internal void ChargeFunction(Button btn, int feets)
	{
		// AUTOGEN HouseDetailPanel.ChargeFunction
		HouseDetailPanel__c__DisplayClass5_0 lVar3 = default;
		UnityEngine.Events.UnityAction lVar4 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar1 = default;
		lVar3 = new HouseDetailPanel__c__DisplayClass5_0();
		if (lVar3 != null) {
			lVar3.feets = feets;
			lVar3.__4__this = this;
			if ((btn != null) && (Comma.Seq(pUVar1 = btn.onClick, pUVar1 != null))) {
				pUVar1.RemoveAllListeners();
				pUVar1 = btn.onClick;
				lVar4 = new UnityEngine.Events.UnityAction(lVar3._ChargeFunction_b__0);
				if (pUVar1 != null) {
					pUVar1.AddListener(lVar4);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN HouseDetailPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xa2);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public HouseDetailPanel()
	{
	}
}
