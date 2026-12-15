using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.ResourceManagement.AsyncOperations;

	internal sealed class NightEventSystem__c
	{
		internal static readonly NightEventSystem__c __9 = new NightEventSystem__c();
		internal static Action __9__10_0;
		internal static Action __9__12_1;
		internal static UnityAction __9__13_0;
		internal static UnityAction __9__26_0;
		internal static Action __9__26_1;
		internal static Action __9__26_2;
		internal static Action __9__29_1;
		internal void _SaveData_b__10_0()
		{
			// AUTOGEN NightEventSystem__c._SaveData_b__10_0
		FrameWork.GameManager pFVar1 = default;
		FrameWork.SaveManager pFVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_SaveManager, pFVar2 != null))) {
			pFVar2.SaveBaseData();
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_SaveManager, pFVar2 != null))) {
				pFVar2.SaveGameOtherData();
				return;
			}
		}
			// END-AUTOGEN
		}

		internal void _ProcessNightFunction_b__12_1()
		{
		}

		internal void _ProcessAddAnimPrefab_b__13_0()
		{
		}

		internal void _ProcessStoryNight_b__26_0()
		{
		}

		internal void _ProcessStoryNight_b__26_1()
		{
		}

		internal void _ProcessStoryNight_b__26_2()
		{
		}

		internal void _ProcessNightEventConfig_b__29_1()
		{
		}

	}

	internal sealed class NightEventSystem__c__DisplayClass12_0
	{
		internal UnityAction over2;
		internal void _ProcessNightFunction_b__0()
		{
		}

	}

	internal sealed class NightEventSystem__c__DisplayClass13_0
	{
		internal NightEventSystem __4__this;
		internal NightEventConfig nsconfig;
		internal UnityAction action;
		internal bool openmaincamera;
		internal bool isCloseAudio;
		internal void _ProcessAddAnimPrefab_b__1()
		{
		}

	}

	internal sealed class NightEventSystem__c__DisplayClass26_0
	{
		internal NightEventConfig nsconfig;
		internal NightEventSystem __4__this;
		internal NightStoryConfig nsc;
		internal void _ProcessStoryNight_b__3()
		{
		}

		internal void _ProcessStoryNight_b__4()
		{
		}

	}

	internal sealed class NightEventSystem__c__DisplayClass29_0
	{
		internal NightEventConfig nsconfig;
		internal void _ProcessNightEventConfig_b__0()
		{
		}

	}

	internal sealed class NightEventSystem__c__DisplayClass30_0
	{
		internal bool openmaincamera;
		internal UnityAction action;
		internal UnityAction __9__1;
		internal void _LoadAnimPrefab_b__0()
		{
		}

		internal void _LoadAnimPrefab_b__1()
		{
		}

	}

	internal sealed class NightEventSystem__c__DisplayClass31_0
	{
		internal NightEventSystem __4__this;
		internal NightEventConfig nightEventConfig;
		internal UnityAction action;
		internal Action __9__2;
		internal void _AddNightStroyPrefab_b__0()
		{
			// AUTOGEN NightEventSystem__c__DisplayClass31_0._AddNightStroyPrefab_b__0
		NightEventSystem __this_00 = default;
		__this_00 = this.__4__this;
		__this_00.ProcessNightConfig(this.nightEventConfig);
		return;
			// END-AUTOGEN
		}

		internal void _AddNightStroyPrefab_b__1()
		{
		}

		internal void _AddNightStroyPrefab_b__2()
		{
		}

	}

