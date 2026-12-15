using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;

	internal sealed class SecurityStaffUIPanel__c
	{
		internal static readonly SecurityStaffUIPanel__c __9 = new SecurityStaffUIPanel__c();
		internal static UnityAction __9__42_0;
		internal static UnityAction __9__46_1;
		internal static UnityAction __9__46_2;
		internal static UnityAction __9__46_0;
		internal void _Update_b__42_0()
		{
			// AUTOGEN SecurityStaffUIPanel__c._Update_b__42_0
		SecurityStaffGameManager __this_00 = default;
		__this_00 = SecurityStaffGameManager.Instance;
		__this_00.GameOver(Cv.B(true));
		return;
			// END-AUTOGEN
		}

		internal void _ShowPanel_b__46_0()
		{
		}

		internal void _ShowPanel_b__46_1()
		{
			// AUTOGEN SecurityStaffUIPanel__c._ShowPanel_b__46_1
		SecurityStaffGameManager __this_00 = default;
		__this_00 = SecurityStaffGameManager.Instance;
		__this_00.GameOver(Cv.B(false));
		return;
			// END-AUTOGEN
		}

		internal void _ShowPanel_b__46_2()
		{
			// AUTOGEN SecurityStaffUIPanel__c._ShowPanel_b__46_2
		SecurityStaffGameManager __this_00 = default;
		__this_00 = SecurityStaffGameManager.Instance;
		__this_00.SetEnable(Cv.B(true));
		return;
			// END-AUTOGEN
		}

	}

	internal sealed class SecurityStaffUIPanel__c__DisplayClass44_0
	{
		internal void _ShowAddKPIAnima_b__0()
		{
		}

	}

