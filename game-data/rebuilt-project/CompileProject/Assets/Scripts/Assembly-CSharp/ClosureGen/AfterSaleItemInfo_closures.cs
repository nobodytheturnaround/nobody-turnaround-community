using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;

	internal sealed class AfterSaleItemInfo__c__DisplayClass12_0
	{
		internal OnlineShopPanel _onlineShopPanel;
		internal AfterSaleItemInfo __4__this;
		internal AfterSalePage _salePage;
		internal UnityAction __9__2;
		internal UnityAction __9__3;
		internal void _SetInfo_b__0()
		{
		}

		internal void _SetInfo_b__2()
		{
			// AUTOGEN AfterSaleItemInfo__c__DisplayClass12_0._SetInfo_b__2
		OnLineShopSystem __this_00 = default;
		ProcessReturnGoodResultPanel __this_01 = default;
		ReturnGoodRefuseInfo goodRefuseInfo = default;
		AfterSaleItemInfo pAVar3 = default;
		AfterSalePage pAVar4 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) {
			__this_00 = pFVar2.GetOnLineShopSystem;
			pAVar3 = this.__4__this;
			if ((pAVar3 != null) && (__this_00 != null)) {
				goodRefuseInfo = __this_00.ProcessReturnGoodRefuse(pAVar3.orderInfo, true, false);
				pAVar3 = this.__4__this;
				if ((pAVar3 != null) && (Comma.Seq(pAVar4 = pAVar3.afterSalePage, pAVar4 != null))) {
					pAVar4.DeleteOrderItem(pAVar3.saleIndex);
					pAVar4 = this._salePage;
					if ((pAVar4 != null) && (Comma.Seq(__this_01 = pAVar4.processReturnGoodResultPanel, __this_01 != null))) {
						__this_01.ShowPanelRefused(goodRefuseInfo);
						return;
					}
				}
			}
		}
			// END-AUTOGEN
		}

		internal void _SetInfo_b__1()
		{
		}

		internal void _SetInfo_b__3()
		{
			// AUTOGEN AfterSaleItemInfo__c__DisplayClass12_0._SetInfo_b__3
		OnLineShopSystem __this_00 = default;
		ProcessReturnGoodResultPanel __this_01 = default;
		ReturnGoodAgreeInfo _goodAgreeInfo = default;
		AfterSaleItemInfo pAVar3 = default;
		AfterSalePage pAVar4 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) {
			__this_00 = pFVar2.GetOnLineShopSystem;
			pAVar3 = this.__4__this;
			if ((pAVar3 != null) && (__this_00 != null)) {
				_goodAgreeInfo = __this_00.ProcessReturnGoodAgree(pAVar3.orderInfo);
				pAVar3 = this.__4__this;
				if ((pAVar3 != null) && (Comma.Seq(pAVar4 = pAVar3.afterSalePage, pAVar4 != null))) {
					pAVar4.DeleteOrderItem(pAVar3.saleIndex);
					if (_goodAgreeInfo != null) {
						pAVar4 = this._salePage;
						if ((pAVar4 == null) || (Comma.Seq(__this_01 = pAVar4.processReturnGoodResultPanel, __this_01 == null))) {
							throw new System.NullReferenceException();
						}
						__this_01.ShowPanelAgree(_goodAgreeInfo);
					}
					return;
				}
			}
		}
		throw new System.NullReferenceException();
			// END-AUTOGEN
		}

	}

