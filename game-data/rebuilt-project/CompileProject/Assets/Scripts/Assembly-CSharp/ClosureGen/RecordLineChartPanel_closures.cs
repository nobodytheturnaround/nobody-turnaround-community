using System;
using System.Collections.Generic;
using UnityEngine;

	internal sealed class RecordLineChartPanel__c__DisplayClass3_0
	{
		internal OnlineShopPanel _panel;
		internal RecordLineChartPanel __4__this;
		internal void _Init_b__0()
		{
			// AUTOGEN RecordLineChartPanel__c__DisplayClass3_0._Init_b__0
		FrameWork.AudioManager __this_00 = default;
		UnityEngine.GameObject lVar5 = default;
		FrameWork.GameManager pFVar1 = default;
		OnlineShopPanel pOVar2 = default;
		RecordLineChartPanel pRVar3 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if (pFVar1 != null) {
			__this_00 = pFVar1.m_AudioManager;
			pOVar2 = this._panel;
			if ((pOVar2 != null) && (__this_00 != null)) {
				__this_00.PlaySound(pOVar2.buttonClickAudio);
				pRVar3 = this.__4__this;
				if (pRVar3 != null) {
					lVar5 = pRVar3.gameObject;
					if (lVar5 != null) {
						lVar5.SetActive(false);
						return;
					}
				}
			}
		}
			// END-AUTOGEN
		}

	}

