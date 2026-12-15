using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;

	internal sealed class setStallTime__c__DisplayClass10_0
	{
		internal setStallTime __4__this;
		internal int maxchangehour;
		internal UnityAction action;
		internal void _ShowPanel_b__0()
		{
			// AUTOGEN setStallTime__c__DisplayClass10_0._ShowPanel_b__0
		FrameWork.AudioManager __this_00 = default;
		setStallTime __this_01 = default;
		int iVar1 = default;
		FrameWork.GameManager pFVar2 = default;
		pFVar2 = FrameWork.GameManager.Instance;
		if ((pFVar2 != null) && (Comma.Seq(__this_00 = pFVar2.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			__this_01 = this.__4__this;
			if (__this_01 != null) {
				iVar1 = (int)(__this_01._changehour);
				if (iVar1 < 2) {
					return;
				}
				__this_01.ChangeHour = iVar1 + -1;
				return;
			}
		}
			// END-AUTOGEN
		}

		internal void _ShowPanel_b__1()
		{
			// AUTOGEN setStallTime__c__DisplayClass10_0._ShowPanel_b__1
		FrameWork.AudioManager __this_00 = default;
		setStallTime __this_01 = default;
		int iVar1 = default;
		FrameWork.GameManager pFVar2 = default;
		pFVar2 = FrameWork.GameManager.Instance;
		if ((pFVar2 != null) && (Comma.Seq(__this_00 = pFVar2.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			__this_01 = this.__4__this;
			if (__this_01 != null) {
				iVar1 = (int)(__this_01._changehour);
				if (iVar1 < this.maxchangehour) {
					__this_01.ChangeHour = iVar1 + 1;
					return;
				}
				return;
			}
		}
			// END-AUTOGEN
		}

	}

