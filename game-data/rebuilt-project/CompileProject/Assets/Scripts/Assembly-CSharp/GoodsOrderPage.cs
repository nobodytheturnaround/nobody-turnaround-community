using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ScrollView;
using UnityEngine;
using UnityEngine.UI;

public class GoodsOrderPage : MonoBehaviour
{





	public Toggle waitPayOrderToggle;

	public Toggle inDeliveryOrderToggle;

	public Toggle completeOrderToggle;

	public Text allCompleteOrderCountText;

	public Text allCompleteMoneyText;

	public Text reaminTimeTips;

	public Text DeliverTips;

	public Button toFahuoBtn;

	public LoopScrollView loopScrollView;

	public InDevilConfirmPanel inDevilConfirmPanel;

	internal OnLineShopSystem onLineShopSystem;

	public GameObject warningObj;

	public GameObject triggerTipsObj;

	internal OnlineShopPanel _onlineShopPanel;

	internal List<OnLineOrderInfo> allOrderList;

	public void Init(OnlineShopPanel _panel)
	{
	}

	public void ProcessOrderToInDelivery()
	{
		// AUTOGEN GoodsOrderPage.ProcessOrderToInDelivery
		FrameWork.AudioManager __this_00 = default;
		OnLineShopSystem __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		OnlineShopPanel pOVar2 = default;
		UnityEngine.UI.Toggle pUVar3 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if (pFVar1 != null) {
			__this_00 = pFVar1.m_AudioManager;
			pOVar2 = this._onlineShopPanel;
			if ((pOVar2 != null) && (__this_00 != null)) {
				__this_00.PlaySound(pOVar2.clearOrderAudio);
				__this_01 = this.onLineShopSystem;
				if (__this_01 != null) {
					__this_01.OrderToInDelivery();
					pOVar2 = this._onlineShopPanel;
					if (pOVar2 != null) {
						pOVar2.RefreshOrderToggleNum();
						pUVar3 = this.waitPayOrderToggle;
						if (pUVar3 != null) {
							if (pUVar3.isOn != false) {
								this.ShowWaitOrder();
								return;
							}
							pUVar3 = this.inDeliveryOrderToggle;
							if (pUVar3 != null) {
								if (pUVar3.isOn == false) {
									return;
								}
								this.ShowToinDeliveryOrder();
								return;
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void ShowPanel(OnlineShopPanel onlineShopPanel)
	{
	}

	internal void DelayShow()
	{
	}

	public void HidePanel()
	{
		// AUTOGEN GoodsOrderPage.HidePanel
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

	internal void ShowWaitOrder()
	{
	}

	internal void ShowToinDeliveryOrder()
	{
	}

	internal void ShowCompleteOrder()
	{
	}

	internal void UpdateChildGameObject(GameObject go, int index)
	{
	}

	public GoodsOrderPage()
	{
	}
}
