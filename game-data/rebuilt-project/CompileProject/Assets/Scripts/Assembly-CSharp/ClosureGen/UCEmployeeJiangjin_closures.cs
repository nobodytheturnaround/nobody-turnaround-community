using System;
using System.Collections.Generic;
using UnityEngine;

	internal sealed class UCEmployeeJiangjin__c__DisplayClass10_0
	{
		internal UCEmployeeJiangjin __4__this;
		internal int index;
		internal void _OpenPanel_b__0()
		{
			// AUTOGEN UCEmployeeJiangjin__c__DisplayClass10_0._OpenPanel_b__0
		FrameWork.AudioManager __this_00 = default;
		UCEmployeeJiangjin __this_01 = default;
		int iVar1 = default;
		FrameWork.GameManager pFVar2 = default;
		pFVar2 = FrameWork.GameManager.Instance;
		if ((pFVar2 != null) && (Comma.Seq(__this_00 = pFVar2.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			__this_01 = this.__4__this;
			if (__this_01 != null) {
				iVar1 = (int)(__this_01._percent);
				if (iVar1 < 300) {
					__this_01.percent = iVar1 + 10;
					return;
				}
				return;
			}
		}
			// END-AUTOGEN
		}

		internal void _OpenPanel_b__1()
		{
			// AUTOGEN UCEmployeeJiangjin__c__DisplayClass10_0._OpenPanel_b__1
		FrameWork.AudioManager __this_00 = default;
		UCEmployeeJiangjin __this_01 = default;
		int iVar1 = default;
		FrameWork.GameManager pFVar2 = default;
		pFVar2 = FrameWork.GameManager.Instance;
		if ((pFVar2 != null) && (Comma.Seq(__this_00 = pFVar2.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			__this_01 = this.__4__this;
			if (__this_01 != null) {
				iVar1 = (int)(__this_01._percent);
				if (iVar1 < 1) {
					return;
				}
				__this_01.percent = iVar1 + -10;
				return;
			}
		}
			// END-AUTOGEN
		}

		internal void _OpenPanel_b__2()
		{
		}

		internal void _OpenPanel_b__3()
		{
		}

	}

