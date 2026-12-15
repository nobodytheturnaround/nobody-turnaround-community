using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;

	internal sealed class SFGameUIPanel__c
	{
		internal static readonly SFGameUIPanel__c __9 = new SFGameUIPanel__c();
		internal static UnityAction __9__40_0;
		internal static UnityAction __9__45_1;
		internal static UnityAction __9__45_2;
		internal static UnityAction __9__45_0;
		internal void _Update_b__40_0()
		{
			// AUTOGEN SFGameUIPanel__c._Update_b__40_0
		SFGameManager __this_00 = default;
		__this_00 = SFGameManager.Instance;
		__this_00.GameOver(Cv.B(true));
		return;
			// END-AUTOGEN
		}

		internal void _ShowPanel_b__45_0()
		{
		}

		internal void _ShowPanel_b__45_1()
		{
			// AUTOGEN SFGameUIPanel__c._ShowPanel_b__45_1
		SFGameManager __this_00 = default;
		__this_00 = SFGameManager.Instance;
		__this_00.GameOver(Cv.B(false));
		return;
			// END-AUTOGEN
		}

		internal void _ShowPanel_b__45_2()
		{
			// AUTOGEN SFGameUIPanel__c._ShowPanel_b__45_2
		SFGameManager __this_00 = default;
		__this_00 = SFGameManager.Instance;
		__this_00.SetEnable(Cv.B(true));
		return;
			// END-AUTOGEN
		}

	}

	internal sealed class SFGameUIPanel__c__DisplayClass43_0
	{
		internal void _ShowAddKPIAnima_b__0()
		{
		}

	}

