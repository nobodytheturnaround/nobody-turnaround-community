using System;
using System.Collections.Generic;
using UnityEngine;

	internal sealed class MinesweeperGameManager__c__DisplayClass1_0
	{
		internal SurfTheInternet surf;
		internal MinesweeperGameManager __4__this;
		internal void _ShowPanel_b__0()
		{
			// AUTOGEN MinesweeperGameManager__c__DisplayClass1_0._ShowPanel_b__0
		UnityEngine.GameObject lVar4 = default;
		MinesweeperGameManager pMVar2 = default;
		SurfTheInternet pSVar1 = default;
		pSVar1 = this.surf;
		if (pSVar1 != null) {
			pSVar1.ESC = false;
			pMVar2 = this.__4__this;
			if (pMVar2 != null) {
				lVar4 = pMVar2.gameObject;
				if (lVar4 != null) {
					lVar4.SetActive(false);
					return;
				}
			}
		}
			// END-AUTOGEN
		}

	}

