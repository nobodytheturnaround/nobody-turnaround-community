using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ScrollView;
using UnityEngine;
using UnityEngine.UI;

public class AfterSalePage : MonoBehaviour
{



	public Button allConfimBtn;

	public Button allRefuseBtn;

	public Text afterSaleTotalCount;

	public Text afterSaleTotalMoney;

	public LoopScrollView loopScrollView;

	public ProcessReturnGoodResultPanel processReturnGoodResultPanel;

	internal OnlineShopPanel onlineShopPanel;

	internal OnLineShopSystem onLineShopSystem;

	public GameObject warningObj;

	public GameObject triggerTipsObj;

	internal List<OnLineOrderInfo> orderList;

	internal RecruitEmployeInfo kefu;

	public void Init(OnlineShopPanel _panel)
	{
		// AUTOGEN AfterSalePage.Init
		ProcessReturnGoodResultPanel__c__DisplayClass8_0 lVar7 = default;
		UnityEngine.Events.UnityAction lVar8 = default;
		FrameWork.GameManager pFVar4 = default;
		FrameWork.PlayerManager pFVar5 = default;
		ProcessReturnGoodResultPanel pPVar1 = default;
		UnityEngine.UI.Button pUVar2 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar3 = default;
		pPVar1 = this.processReturnGoodResultPanel;
		if (pPVar1 != null) {
			lVar7 = new ProcessReturnGoodResultPanel__c__DisplayClass8_0();
			if (lVar7 != null) {
				lVar7._panel = _panel;
				lVar7.__4__this = pPVar1;
				pPVar1._onlineShopPanel = _panel;
				pUVar2 = pPVar1.ConfirmBtn;
				if ((pUVar2 != null) && (Comma.Seq(pUVar3 = pUVar2.onClick, pUVar3 != null))) {
					pUVar3.RemoveAllListeners();
					pUVar2 = pPVar1.ConfirmBtn;
					if (pUVar2 != null) {
						pUVar3 = pUVar2.onClick;
						lVar8 = new UnityEngine.Events.UnityAction(lVar7._Init_b__0);
						if (pUVar3 != null) {
							pUVar3.AddListener(lVar8);
							pFVar4 = FrameWork.GameManager.Instance;
							if ((pFVar4 != null) && (Comma.Seq(pFVar5 = pFVar4.m_PlayerManager, pFVar5 != null))) {
								this.onLineShopSystem = pFVar5.GetOnLineShopSystem;
								return;
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void ShowPanel(OnlineShopPanel _onlineShopPanel)
	{
	}

	public void HidePanel()
	{
		// AUTOGEN AfterSalePage.HidePanel
		bool cVar2 = default;
		UnityEngine.GameObject lVar4 = default;
		UnityEngine.GameObject pUVar1 = default;
		lVar4 = this.gameObject;
		if (lVar4 != null) {
			lVar4.SetActive(false);
			pUVar1 = this.triggerTipsObj;
			if (pUVar1 != null) {
				cVar2 = Cv.B(pUVar1.activeSelf);
				if (cVar2) {
					pUVar1 = this.triggerTipsObj;
					if (pUVar1 == null) {
						throw new System.NullReferenceException();
					}
					pUVar1.SetActive(false);
				}
				return;
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	public void DeleteOrderItem(int index)
	{
	}

	internal void UpdateChildGameObject(GameObject go, int index)
	{
	}

	public AfterSalePage()
	{
	}
}
