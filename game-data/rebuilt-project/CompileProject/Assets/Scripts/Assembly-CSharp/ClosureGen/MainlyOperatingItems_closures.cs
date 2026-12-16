using System;
using System.Collections.Generic;
using UnityEngine;

	internal sealed class MainlyOperatingItems__c__DisplayClass9_0
	{
		internal OnlineShopPanel _panel;
		internal MainlyOperatingItems __4__this;
		internal void _Init_b__0()
		{
			// AUTOGEN MainlyOperatingItems__c__DisplayClass9_0._Init_b__0
		FrameWork.AudioManager __this_00 = default;
		UnityEngine.GameObject lVar5 = default;
		FrameWork.GameManager pFVar1 = default;
		MainlyOperatingItems pMVar3 = default;
		OnlineShopPanel pOVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if (pFVar1 != null) {
			__this_00 = pFVar1.m_AudioManager;
			pOVar2 = this._panel;
			if ((pOVar2 != null) && (__this_00 != null)) {
				__this_00.PlaySound(pOVar2.buttonClickAudio);
				pMVar3 = this.__4__this;
				if (pMVar3 != null) {
					lVar5 = pMVar3.gameObject;
					if (lVar5 != null) {
						lVar5.SetActive(false);
						return;
					}
				}
			}
		}
			// END-AUTOGEN
		}

		internal void _Init_b__1()
		{
			// AUTOGEN MainlyOperatingItems__c__DisplayClass9_0._Init_b__1
		OnLineShopSystem __this_00 = default;
		HomePage __this_01 = default;
		FrameWork.AudioManager __this_02 = default;
		UnityEngine.GameObject lVar5 = default;
		FrameWork.GameManager pFVar2 = default;
		MainlyOperatingItems pMVar1 = default;
		OnlineShopPanel pOVar3 = default;
		pMVar1 = this.__4__this;
		if (pMVar1 == null) {
			throw new System.NullReferenceException();
		}
		if (pMVar1.index < 3) {
			__this_00 = pMVar1.onLineShopSystem;
			if (__this_00 == null) {
				throw new System.NullReferenceException();
			}
			__this_00.AddShopType((OnLineShopType)pMVar1.curonLineShopType);
			pMVar1 = this.__4__this;
			if ((pMVar1 == null) || (Comma.Seq(__this_01 = pMVar1.homePage, __this_01 == null))) {
				throw new System.NullReferenceException();
			}
			__this_01.ShowPanel(null);
		}
		pFVar2 = FrameWork.GameManager.Instance;
		if (pFVar2 != null) {
			__this_02 = pFVar2.m_AudioManager;
			pOVar3 = this._panel;
			if ((pOVar3 != null) && (__this_02 != null)) {
				__this_02.PlaySound(pOVar3.buttonClickAudio);
				pMVar1 = this.__4__this;
				if (pMVar1 != null) {
					lVar5 = pMVar1.gameObject;
					if (lVar5 != null) {
						lVar5.SetActive(false);
						return;
					}
				}
			}
		}
		throw new System.NullReferenceException();
			// END-AUTOGEN
		}

	}

