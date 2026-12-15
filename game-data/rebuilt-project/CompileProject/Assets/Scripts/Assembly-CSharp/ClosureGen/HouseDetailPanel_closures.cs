using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;

	internal sealed class HouseDetailPanel__c__DisplayClass2_0
	{
		internal HouseDetailPanel __4__this;
		internal HomeSystem homeSystem;
		internal void _OnWillShowPanel_b__0()
		{
			// AUTOGEN HouseDetailPanel__c__DisplayClass2_0._OnWillShowPanel_b__0
		FrameWork.AudioManager __this_00 = default;
		HouseDetailPanelViewCom __this_01 = default;
		UnityEngine.GameObject lVar5 = default;
		FrameWork.GameManager pFVar1 = default;
		HouseDetailPanel pHVar2 = default;
		UnityEngine.Transform pUVar3 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			pHVar2 = this.__4__this;
			if ((pHVar2 != null) && (Comma.Seq(__this_01 = pHVar2.viewCom, __this_01 != null))) {
				pUVar3 = __this_01.UDChargePanel_Transform;
				if (pUVar3 != null) {
					lVar5 = pUVar3.gameObject;
					if (lVar5 != null) {
						lVar5.SetActive(true);
						return;
					}
				}
			}
		}
			// END-AUTOGEN
		}

		internal void _OnWillShowPanel_b__1()
		{
			// AUTOGEN HouseDetailPanel__c__DisplayClass2_0._OnWillShowPanel_b__1
		FrameWork.AudioManager __this_00 = default;
		HouseDetailPanelViewCom __this_01 = default;
		UnityEngine.GameObject lVar5 = default;
		FrameWork.GameManager pFVar1 = default;
		HouseDetailPanel pHVar2 = default;
		UnityEngine.Transform pUVar3 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			pHVar2 = this.__4__this;
			if ((pHVar2 != null) && (Comma.Seq(__this_01 = pHVar2.viewCom, __this_01 != null))) {
				pUVar3 = __this_01.UDChargePanel_Transform;
				if (pUVar3 != null) {
					lVar5 = pUVar3.gameObject;
					if (lVar5 != null) {
						lVar5.SetActive(false);
						return;
					}
				}
			}
		}
			// END-AUTOGEN
		}

		internal void _OnWillShowPanel_b__3()
		{
		}

	}

	internal sealed class HouseDetailPanel__c__DisplayClass2_1
	{
		internal int maxDays;
		internal float totalProce;
		internal void _OnWillShowPanel_b__4()
		{
		}

	}

	internal sealed class HouseDetailPanel__c
	{
		internal static readonly HouseDetailPanel__c __9 = new HouseDetailPanel__c();
		internal static UnityAction __9__2_2;
		internal void _OnWillShowPanel_b__2_2()
		{
		}

	}

	internal sealed class HouseDetailPanel__c__DisplayClass4_0
	{

	}

	internal sealed class HouseDetailPanel__c__DisplayClass5_0
	{
		internal int feets;
		internal HouseDetailPanel __4__this;
		internal UnityAction __9__1;
		internal void _ChargeFunction_b__0()
		{
		}

		internal void _ChargeFunction_b__1()
		{
		}

	}

