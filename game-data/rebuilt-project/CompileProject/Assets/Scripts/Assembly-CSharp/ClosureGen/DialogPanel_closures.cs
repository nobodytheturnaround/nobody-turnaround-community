using FrameWork;
using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;

	internal sealed class DialogPanel__c
	{
		internal static readonly DialogPanel__c __9 = new DialogPanel__c();
		internal static UnityAction __9__40_2;
		internal static Action __9__63_1;
		internal static UnityAction __9__68_3;
		internal static UnityAction __9__68_0;
		internal static UnityAction __9__68_1;
		internal static UnityAction __9__68_2;
		internal static Action __9__70_2;
		internal void _OnInit_b__40_2()
		{
			// AUTOGEN DialogPanel__c._OnInit_b__40_2
		FrameWork.AudioManager __this_00 = default;
		FrameWork.UIManager __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(__this_01 = pFVar1.m_UIManager, __this_01 != null))) {
				__this_01.ExitPanel((PanelName)3);
				return;
			}
		}
			// END-AUTOGEN
		}

		internal void _SetPlayerSelectFunction_b__63_1()
		{
			// AUTOGEN DialogPanel__c._SetPlayerSelectFunction_b__63_1
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Across");
		return;
			// END-AUTOGEN
		}

		internal void _ParseDialogEvent_b__68_3()
		{
		}

		internal void _ParseDialogEvent_b__68_0()
		{
		}

		internal void _ParseDialogEvent_b__68_1()
		{
		}

		internal void _ParseDialogEvent_b__68_2()
		{
		}

		internal void _ProcessOneStory_b__70_2()
		{
		}

	}

	internal sealed class DialogPanel__c__DisplayClass63_0
	{
		internal DialogPlayerSelect m;
		internal DialogPanel __4__this;
		internal void _SetPlayerSelectFunction_b__0()
		{
		}

	}

	internal sealed class DialogPanel__c__DisplayClass68_0
	{
		internal DialogEventModel model;
		internal DialogPanel __4__this;
		internal void _ParseDialogEvent_b__5()
		{
			// AUTOGEN DialogPanel__c__DisplayClass68_0._ParseDialogEvent_b__5
		DialogPanel __this_00 = default;
		__this_00 = this.__4__this;
		__this_00.UpdateNPCShip();
		return;
			// END-AUTOGEN
		}

	}

	internal sealed class DialogPanel__c__DisplayClass68_1
	{
		internal PanelName pn;
		internal void _ParseDialogEvent_b__4()
		{
		}

	}

	internal sealed class DialogPanel__c__DisplayClass68_2
	{
		internal FoodConfig fc;
		internal UnityAction action;
		internal void _ParseDialogEvent_b__6()
		{
		}

		internal void _ParseDialogEvent_b__7()
		{
		}

	}

	internal sealed class DialogPanel__c__DisplayClass70_0
	{
		internal Action __9__3;
		internal Action __9__1;
		internal void _ProcessOneStory_b__0()
		{
		}

		internal void _ProcessOneStory_b__1()
		{
		}

	}

