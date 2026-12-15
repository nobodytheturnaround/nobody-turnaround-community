using System;
using System.Collections.Generic;
using UnityEngine;

	internal sealed class BathePanel__c__DisplayClass14_0
	{
		internal int index;
		internal BathePanel __4__this;
		internal void _ShowPanel_b__1()
		{
			// AUTOGEN BathePanel__c__DisplayClass14_0._ShowPanel_b__1
		FrameWork.AudioManager __this_00 = default;
		BathePanel __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("showerC");
			__this_01 = this.__4__this;
			if (__this_01 != null) {
				__this_01.ClickFunc(this.index);
				return;
			}
		}
			// END-AUTOGEN
		}

	}

	internal sealed class BathePanel__c__DisplayClass16_0
	{
		internal BathePanel __4__this;
		internal int index;
		internal void _ClickFunc_b__0()
		{
		}

	}

	internal sealed class BathePanel__c__DisplayClass16_1
	{
		internal int btnindex;
		internal void _ClickFunc_b__1()
		{
		}

	}

