using System;
using System.Collections.Generic;
using UnityEngine;

	internal sealed class RestaurantResult__c__DisplayClass26_0
	{
		internal Transform item;
		internal RestaurantResult __4__this;
		internal void _InitTab_b__0()
		{
			// AUTOGEN RestaurantResult__c__DisplayClass26_0._InitTab_b__0
		FrameWork.AudioManager __this_00 = default;
		RestaurantResult __this_01 = default;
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

	internal sealed class RestaurantResult__c__DisplayClass28_0
	{
		internal Transform tran;
		internal RestaurantResult __4__this;
		internal Transform addGuFenTran;
		internal Transform addMoneyTran;
		internal Transform removeMoneyTran;
		internal void _InitDataTog1_g__updatePlayerMoney_0()
		{
		}

		internal void _InitDataTog1_b__1()
		{
		}

		internal void _InitDataTog1_b__2()
		{
		}

		internal void _InitDataTog1_b__3()
		{
		}

	}

	internal sealed class RestaurantResult__c__DisplayClass28_1
	{
		internal int addNum;
		internal int step;
		internal Transform noticeTran;
		internal void _InitDataTog1_g__updateGuFeng_4()
		{
		}

		internal void _InitDataTog1_b__5()
		{
		}

		internal void _InitDataTog1_b__6()
		{
		}

		internal void _InitDataTog1_b__7()
		{
		}

		internal void _InitDataTog1_b__8()
		{
		}

	}

	internal sealed class RestaurantResult__c__DisplayClass28_2
	{
		internal int addNum;
		internal int step;
		internal Transform noticeTran;
		internal void _InitDataTog1_g__updateGuFeng_9()
		{
		}

		internal void _InitDataTog1_b__10()
		{
		}

		internal void _InitDataTog1_b__11()
		{
		}

		internal void _InitDataTog1_b__12()
		{
		}

		internal void _InitDataTog1_b__13()
		{
		}

	}

	internal sealed class RestaurantResult__c__DisplayClass28_3
	{
		internal int addNum;
		internal int step;
		internal Transform noticeTran;
		internal void _InitDataTog1_g__updateGuFeng_14()
		{
		}

		internal void _InitDataTog1_b__15()
		{
		}

		internal void _InitDataTog1_b__16()
		{
		}

		internal void _InitDataTog1_b__17()
		{
		}

		internal void _InitDataTog1_b__18()
		{
			// AUTOGEN RestaurantResult__c__DisplayClass28_3._InitDataTog1_b__18
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.noticeTran;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
			// END-AUTOGEN
		}

	}

	internal sealed class RestaurantResult__c__DisplayClass29_0
	{
		internal RestaurantOrderItem item;
	}

	internal sealed class RestaurantResult__c__DisplayClass29_1
	{
		internal int vegetableId;
	}

	internal sealed class RestaurantResult__c__DisplayClass29_2
	{
		internal RestaurantResult.ResultVegetableItem item;
	}

	internal sealed class RestaurantResult__c
	{
		internal static readonly RestaurantResult__c __9 = new RestaurantResult__c();
		internal static Comparison<RestaurantResult.ResultOrderItem> __9__29_0;
		internal static Comparison<RestaurantResult.ResultVegetableItem> __9__29_1;
	}

	internal sealed class RestaurantResult__c__DisplayClass34_0
	{
		internal RestaurantResult.ResultVegetableItem item;
	}

