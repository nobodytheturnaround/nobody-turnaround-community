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
	}

	public void ShowPanel(OnlineShopPanel _onlineShopPanel)
	{
	}

	public void HidePanel()
	{
		// AUTOGEN AfterSalePage.HidePanel
		bool cVar2 = default;
		GameObject lVar4 = default;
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
						goto LAB_18055082f;
					}
					pUVar1.SetActive(false);
				}
				return;
			}
		}
		LAB_18055082f: ;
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
