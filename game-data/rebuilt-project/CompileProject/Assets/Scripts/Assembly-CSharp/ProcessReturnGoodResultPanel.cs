using System.Collections.Generic;
using ScrollView;
using UnityEngine;
using UnityEngine.UI;

public class ProcessReturnGoodResultPanel : MonoBehaviour
{

	public LoopScrollView loopScrollView;

	public Text tips1;

	public Text tips2;

	public Transform startParent;

	public Text badNumTips;

	public Text fansNumTips;

	public Button ConfirmBtn;

	internal OnlineShopPanel _onlineShopPanel;

	internal Dictionary<string, int> allGoodsDic;

	internal List<string> allGoodsKeyList;

	public void Init(OnlineShopPanel _panel)
	{
		// AUTOGEN ProcessReturnGoodResultPanel.Init
		ProcessReturnGoodResultPanel__c__DisplayClass8_0 lVar4 = default;
		UnityEngine.Events.UnityAction lVar5 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		lVar4 = new ProcessReturnGoodResultPanel__c__DisplayClass8_0();
		if (lVar4 != null) {
			lVar4._panel = _panel;
			lVar4.__4__this = this;
			this._onlineShopPanel = _panel;
			pUVar1 = this.ConfirmBtn;
			if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
				pUVar2.RemoveAllListeners();
				pUVar1 = this.ConfirmBtn;
				if (pUVar1 != null) {
					pUVar2 = pUVar1.onClick;
					lVar5 = new UnityEngine.Events.UnityAction(lVar4._Init_b__0);
					if (pUVar2 != null) {
						pUVar2.AddListener(lVar5);
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void ShowPanelAgree(ReturnGoodAgreeInfo _goodAgreeInfo)
	{
	}

	public void ShowPanelRefused(ReturnGoodRefuseInfo goodRefuseInfo)
	{
	}

	public void HidePanel()
	{
	}

	internal void UpdateChildGameObject(GameObject go, int index)
	{
	}

	public ProcessReturnGoodResultPanel()
	{
	}
}
