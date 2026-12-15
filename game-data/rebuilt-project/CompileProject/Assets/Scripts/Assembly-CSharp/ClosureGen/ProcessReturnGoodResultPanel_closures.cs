using System;
using System.Collections.Generic;
using UnityEngine;

	internal sealed class ProcessReturnGoodResultPanel__c__DisplayClass8_0
	{
		internal OnlineShopPanel _panel;
		internal ProcessReturnGoodResultPanel __4__this;
		internal void _Init_b__0()
		{
			// AUTOGEN ProcessReturnGoodResultPanel__c__DisplayClass8_0._Init_b__0
		FrameWork.AudioManager __this_00 = default;
		UnityEngine.GameObject lVar5 = default;
		FrameWork.GameManager pFVar1 = default;
		OnlineShopPanel pOVar2 = default;
		ProcessReturnGoodResultPanel pPVar3 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if (pFVar1 != null) {
			__this_00 = pFVar1.m_AudioManager;
			pOVar2 = this._panel;
			if ((pOVar2 != null) && (__this_00 != null)) {
				__this_00.PlaySound(pOVar2.buttonClickAudio);
				pPVar3 = this.__4__this;
				if (pPVar3 != null) {
					lVar5 = pPVar3.gameObject;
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

