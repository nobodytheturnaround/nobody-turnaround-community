using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;

	internal sealed class WorkScreenPanel__c
	{
		internal static readonly WorkScreenPanel__c __9 = new WorkScreenPanel__c();
		internal static UnityAction __9__5_0;
	}

	internal sealed class WorkScreenPanel__c__DisplayClass8_0
	{
		internal int index;
		internal WorkScreenPanel __4__this;
		internal void _ShowPanel_b__0()
		{
			// AUTOGEN WorkScreenPanel__c__DisplayClass8_0._ShowPanel_b__0
		FrameWork.AudioManager __this_00 = default;
		WorkScreenPanel __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			__this_01 = this.__4__this;
			if (__this_01 != null) {
				__this_01.ProcessWork(this.index);
				return;
			}
		}
			// END-AUTOGEN
		}

	}

