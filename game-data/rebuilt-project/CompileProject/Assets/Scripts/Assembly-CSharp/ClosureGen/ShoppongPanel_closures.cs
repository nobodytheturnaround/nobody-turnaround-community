using System;
using System.Collections.Generic;
using UnityEngine;

	internal sealed class ShoppongPanel__c__DisplayClass14_0
	{
		internal ItemStallConfig ic;
		internal ShoppongPanel __4__this;
		internal void _Show_b__1()
		{
			// AUTOGEN ShoppongPanel__c__DisplayClass14_0._Show_b__1
		FrameWork.AudioManager __this_00 = default;
		OrderPanel __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		ShoppongPanel pSVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			pSVar2 = this.__4__this;
			if ((pSVar2 != null) && (Comma.Seq(__this_01 = pSVar2.order, __this_01 != null))) {
				__this_01.Show(this.ic);
				return;
			}
		}
			// END-AUTOGEN
		}

	}

	internal sealed class ShoppongPanel__c__DisplayClass18_0
	{

	}

