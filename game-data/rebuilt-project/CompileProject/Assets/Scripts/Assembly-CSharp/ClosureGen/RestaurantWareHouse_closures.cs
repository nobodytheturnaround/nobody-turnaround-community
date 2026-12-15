using System;
using System.Collections.Generic;
using UnityEngine;

	internal sealed class RestaurantWareHouse__c__DisplayClass13_0
	{
		internal Transform item;
		internal RestaurantWareHouse __4__this;
		internal void _Awake_b__0()
		{
			// AUTOGEN RestaurantWareHouse__c__DisplayClass13_0._Awake_b__0
		FrameWork.AudioManager __this_00 = default;
		RestaurantWareHouse __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Across");
			__this_01 = this.__4__this;
			if (__this_01 != null) {
				__this_01.OnTabBtn(this.item);
				return;
			}
		}
			// END-AUTOGEN
		}

	}

	internal sealed class RestaurantWareHouse__c__DisplayClass16_0
	{
		internal RestaurantWareHouseItem item;
		internal RestaurantWareHouse __4__this;
	}

	internal sealed class RestaurantWareHouse__c__DisplayClass16_1
	{
		internal void _UpdateMeg_b__1()
		{
		}

	}

	internal sealed class RestaurantWareHouse__c__DisplayClass17_0
	{
		internal RestaurantWareHouse __4__this;
		internal RestaurantWareHouseItem item;
		internal void _OnDiscard_b__4()
		{
			// AUTOGEN RestaurantWareHouse__c__DisplayClass17_0._OnDiscard_b__4
		RestaurantWareHouse __this_00 = default;
		RestaurantWareHouseItem pRVar1 = default;
		pRVar1 = this.item;
		__this_00.UpdateNumText(pRVar1.num);
		return;
			// END-AUTOGEN
		}

		internal void _OnDiscard_b__5()
		{
		}

		internal void _OnDiscard_b__6()
		{
			// AUTOGEN RestaurantWareHouse__c__DisplayClass17_0._OnDiscard_b__6
		GameObject lVar4 = default;
		RestaurantWareHouse pRVar1 = default;
		UnityEngine.Transform pUVar2 = default;
		pRVar1 = this.__4__this;
		if ((pRVar1 != null) && (Comma.Seq(pUVar2 = pRVar1.discardTran, pUVar2 != null))) {
			lVar4 = pUVar2.gameObject;
			if (lVar4 != null) {
				lVar4.SetActive(false);
				return;
			}
		}
			// END-AUTOGEN
		}

	}

