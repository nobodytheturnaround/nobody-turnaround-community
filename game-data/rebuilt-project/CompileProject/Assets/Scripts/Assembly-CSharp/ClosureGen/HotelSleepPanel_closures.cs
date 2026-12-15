using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;

	internal sealed class HotelSleepPanel__c__DisplayClass23_0
	{
		internal HotelSleepPanel __4__this;
		internal NightLabelConfig n1;
		internal NightLabelConfig n2;
		internal void _ShowPanel_b__1()
		{
			// AUTOGEN HotelSleepPanel__c__DisplayClass23_0._ShowPanel_b__1
		HotelSleepPanel pHVar1 = default;
		pHVar1 = this.__4__this;
		if (pHVar1 != null) {
			pHVar1.curlabel = this.n1;
			pHVar1 = this.__4__this;
			if (pHVar1 != null) {
				pHVar1.curprice = pHVar1.price1;
				pHVar1 = this.__4__this;
				if (pHVar1 != null) {
					pHVar1.OpenNotice();
					return;
				}
			}
		}
			// END-AUTOGEN
		}

		internal void _ShowPanel_b__2()
		{
			// AUTOGEN HotelSleepPanel__c__DisplayClass23_0._ShowPanel_b__2
		HotelSleepPanel pHVar1 = default;
		pHVar1 = this.__4__this;
		if (pHVar1 != null) {
			pHVar1.curlabel = this.n2;
			pHVar1 = this.__4__this;
			if (pHVar1 != null) {
				pHVar1.curprice = pHVar1.price2;
				pHVar1 = this.__4__this;
				if (pHVar1 != null) {
					pHVar1.OpenNotice();
					return;
				}
			}
		}
			// END-AUTOGEN
		}

	}

	internal sealed class HotelSleepPanel__c
	{
		internal static readonly HotelSleepPanel__c __9 = new HotelSleepPanel__c();
		internal static UnityAction __9__23_3;
		internal static UnityAction __9__23_5;
		internal static UnityAction __9__23_4;
		internal static UnityAction __9__23_0;
		internal void _ShowPanel_b__23_4()
		{
		}

		internal void _ShowPanel_b__23_5()
		{
			// AUTOGEN HotelSleepPanel__c._ShowPanel_b__23_5
		FrameWork.GameTimeManager __this_00 = default;
		__this_00 = FrameWork.GameTimeManager.Instance;
		__this_00.ToJumpOneDay();
		return;
			// END-AUTOGEN
		}

	}

