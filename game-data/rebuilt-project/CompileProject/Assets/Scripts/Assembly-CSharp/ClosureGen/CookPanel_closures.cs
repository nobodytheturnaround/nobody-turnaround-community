using System;
using System.Collections.Generic;
using UnityEngine;

	internal sealed class CookPanel__c
	{
		internal static readonly CookPanel__c __9 = new CookPanel__c();
		internal static Comparison<CookBook> __9__27_0;
	}

	internal sealed class CookPanel__c__DisplayClass31_0
	{
		internal int id;
	}

	internal sealed class CookPanel__c__DisplayClass32_0
	{
		internal CookPanel __4__this;
		internal CookFood food;
		internal void _OnCook_b__0()
		{
			// AUTOGEN CookPanel__c__DisplayClass32_0._OnCook_b__0
		CookPanel pCVar1 = default;
		UnityEngine.GameObject pUVar2 = default;
		pCVar1 = this.__4__this;
		if (pCVar1 != null) {
			pCVar1.CookComplete(this.food);
			pCVar1 = this.__4__this;
			if ((pCVar1 != null) && (Comma.Seq(pUVar2 = pCVar1.cookAnim, pUVar2 != null))) {
				pUVar2.SetActive(false);
				pCVar1 = this.__4__this;
				if (pCVar1 != null) {
					pCVar1.OnRecovery();
					return;
				}
			}
		}
			// END-AUTOGEN
		}

	}

