using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;

	internal sealed class SmallGameStartPanel__c
	{
		internal static readonly SmallGameStartPanel__c __9 = new SmallGameStartPanel__c();
		internal static UnityAction __9__45_0;
		internal static UnityAction __9__54_1;
		internal static UnityAction __9__54_2;
		internal static UnityAction __9__54_6;
		internal static UnityAction __9__54_8;
		internal static UnityAction __9__56_3;
		internal static Action __9__59_2;
		internal static Action __9__59_3;
		internal static UnityAction __9__59_0;
		internal static UnityAction __9__59_1;
		internal void _OnWillShowPanel_b__45_0()
		{
		}

		internal void _ShowPanel_b__54_6()
		{
		}

		internal void _ShowPanel_b__54_8()
		{
		}

		internal void _ClickAutoFunction_b__56_3()
		{
		}

		internal void _OpenMachine_b__59_2()
		{
		}

		internal void _OpenMachine_b__59_3()
		{
		}

	}

	internal sealed class SmallGameStartPanel__c__DisplayClass47_0
	{

	}

	internal sealed class SmallGameStartPanel__c__DisplayClass48_0
	{

	}

	internal sealed class SmallGameStartPanel__c__DisplayClass54_0
	{
		internal SmallGameStartPanel __4__this;
		internal int arg0;
		internal UnityAction __9__5;
		internal UnityAction __9__7;
		internal void _ShowPanel_b__0()
		{
			// AUTOGEN SmallGameStartPanel__c__DisplayClass54_0._ShowPanel_b__0
		PlayerDataSystem __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		SmallGameStartPanel pSVar3 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) {
			__this_00 = pFVar2.GetPlayerDataSystem;
			pSVar3 = this.__4__this;
			if ((pSVar3 != null) && (__this_00 != null)) {
				__this_00.AddSmallGameExp(pSVar3.workdid + -1, 10, false);
				return;
			}
		}
			// END-AUTOGEN
		}

		internal void _ShowPanel_b__3()
		{
		}

		internal void _ShowPanel_b__5()
		{
			// AUTOGEN SmallGameStartPanel__c__DisplayClass54_0._ShowPanel_b__5
		SmallGameStartPanel __this_00 = default;
		__this_00 = this.__4__this;
		__this_00.ClickAutoFunction();
		return;
			// END-AUTOGEN
		}

		internal void _ShowPanel_b__4()
		{
		}

		internal void _ShowPanel_b__7()
		{
			// AUTOGEN SmallGameStartPanel__c__DisplayClass54_0._ShowPanel_b__7
		SmallGameStartPanel __this_00 = default;
		__this_00 = this.__4__this;
		__this_00.ClickMachineFunction();
		return;
			// END-AUTOGEN
		}

	}

	internal sealed class SmallGameStartPanel__c__DisplayClass60_0
	{

	}

