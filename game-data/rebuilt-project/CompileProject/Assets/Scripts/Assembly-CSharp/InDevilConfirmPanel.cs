using System;
using System.Collections.Generic;
using ScrollView;
using UnityEngine;
using UnityEngine.UI;

public class InDevilConfirmPanel : MonoBehaviour
{


	public LoopScrollView loopscrollView;

	public Text feesTips;

	public Button CancelBtn;

	public Button ConfirmBtn;

	internal List<OnLineOrderInfo> allOrderList;

	internal OnLineShopSystem onLineShopSystem;

	internal OnlineShopPanel shopPanel;

	public void Init(OnlineShopPanel _panel)
	{
		// AUTOGEN InDevilConfirmPanel.Init
		bool cVar3 = default;
		UnityEngine.GameObject lVar5 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		this.shopPanel = _panel;
		lVar5 = this.gameObject;
		if (lVar5 != null) {
			cVar3 = Cv.B(lVar5.activeSelf);
			if (cVar3) {
				lVar5 = this.gameObject;
				if (lVar5 == null) {
					throw new System.NullReferenceException();
				}
				lVar5.SetActive(false);
			}
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) {
				this.onLineShopSystem = pFVar2.GetOnLineShopSystem;
				return;
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	public void OpenPanel(GoodsOrderPage _orderPage)
	{
	}

	public void HidePanel()
	{
	}

	internal void UpdateChildGameObject(GameObject go, int index)
	{
	}

	public InDevilConfirmPanel()
	{
	}
}
