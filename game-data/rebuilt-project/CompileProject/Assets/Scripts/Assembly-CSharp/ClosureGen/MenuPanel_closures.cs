using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;

	internal sealed class MenuPanel__c
	{
		internal static readonly MenuPanel__c __9 = new MenuPanel__c();
		internal static UnityAction __9__12_0;
		internal static Action __9__14_1;
		internal static Action __9__16_6;
		internal static Action __9__16_7;
		internal static Action __9__16_8;
		internal static Action __9__16_9;
		internal static UnityAction __9__16_3;
		internal static UnityAction __9__16_4;
		internal void _OnWillShowPanel_b__12_0()
		{
		}

		internal void _OnInit_b__14_1()
		{
			// AUTOGEN MenuPanel__c._OnInit_b__14_1
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Across");
		return;
			// END-AUTOGEN
		}

		internal void _ShowPanel_b__16_6()
		{
			// AUTOGEN MenuPanel__c._ShowPanel_b__16_6
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Across");
		return;
			// END-AUTOGEN
		}

		internal void _ShowPanel_b__16_7()
		{
			// AUTOGEN MenuPanel__c._ShowPanel_b__16_7
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Across");
		return;
			// END-AUTOGEN
		}

		internal void _ShowPanel_b__16_8()
		{
			// AUTOGEN MenuPanel__c._ShowPanel_b__16_8
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Across");
		return;
			// END-AUTOGEN
		}

		internal void _ShowPanel_b__16_9()
		{
			// AUTOGEN MenuPanel__c._ShowPanel_b__16_9
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Across");
		return;
			// END-AUTOGEN
		}

		internal void _ShowPanel_b__16_3()
		{
		}

		internal void _ShowPanel_b__16_4()
		{
			// AUTOGEN MenuPanel__c._ShowPanel_b__16_4
		UnityEngine.Application.Quit();
		return;
			// END-AUTOGEN
		}

	}

	internal sealed class MenuPanel__c__DisplayClass16_0
	{
		internal Transform b;
		internal void _ShowPanel_b__5()
		{
			// AUTOGEN MenuPanel__c__DisplayClass16_0._ShowPanel_b__5
		object lVar2 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.b;
		if (pUVar1 != null) {
			lVar2 = pUVar1.GetComponent<UnityEngine.UI.Button>();
			if (!Cv.Z(((UnityEngine.UI.Button)lVar2))) {
				((UnityEngine.UI.Button)lVar2).enabled = true;
				pUVar1 = this.b;
				if (pUVar1 != null) {
					lVar2 = pUVar1.GetComponent<UnityEngine.Animator>();
					if (!Cv.Z(((UnityEngine.Animator)lVar2))) {
						((UnityEngine.Animator)lVar2).enabled = true;
						return;
					}
				}
			}
		}
			// END-AUTOGEN
		}

	}

