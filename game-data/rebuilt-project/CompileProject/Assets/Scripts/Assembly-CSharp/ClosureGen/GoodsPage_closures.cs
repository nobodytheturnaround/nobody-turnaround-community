using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;

	internal sealed class GoodsPage__c
	{
		internal static readonly GoodsPage__c __9 = new GoodsPage__c();
		internal static Comparison<OnLineShopItem> __9__4_0;
		internal static Comparison<OnLineShopItem> __9__4_1;
		internal static Comparison<OnLineShopItem> __9__9_0;
		internal static Comparison<OnLineShopItem> __9__9_1;
		internal static Comparison<OnLineShopItem> __9__14_0;
		internal static Comparison<OnLineShopItem> __9__14_1;
		internal static Comparison<OnLineShopItem> __9__19_0;
		internal static Comparison<OnLineShopItem> __9__19_1;
		internal static Predicate<OnLineShopItem> __9__39_0;
		internal static Predicate<OnLineShopItem> __9__40_0;
		internal static Predicate<OnLineShopItem> __9__41_0;
	}

	internal sealed class GoodsPage__c__DisplayClass31_0
	{
		internal OnlineShopPanel _panel;
		internal GoodsPage __4__this;
	}

	internal sealed class GoodsPage__c__DisplayClass42_0
	{
		internal GoodsPage __4__this;
		internal GoodItemInfo itemInfo;
	}

	internal sealed class GoodsPage__c__DisplayClass43_0
	{
		internal OnLineShopItem goodinfo;
		internal GoodsPage __4__this;
		internal int num;
		internal UnityAction __9__4;
		internal UnityAction __9__3;
		internal UnityAction __9__6;
		internal UnityAction __9__5;
		internal void _UpdateChildGameObject_b__0()
		{
		}

		internal void _UpdateChildGameObject_b__3()
		{
		}

		internal void _UpdateChildGameObject_b__4()
		{
			// AUTOGEN GoodsPage__c__DisplayClass43_0._UpdateChildGameObject_b__4
		ScrollView.LoopScrollView __this_00 = default;
		GoodsPage pGVar1 = default;
		pGVar1 = this.__4__this;
		__this_00.UpdateCell(this.num);
		return;
			// END-AUTOGEN
		}

		internal void _UpdateChildGameObject_b__1()
		{
			// AUTOGEN GoodsPage__c__DisplayClass43_0._UpdateChildGameObject_b__1
		ScrollView.LoopScrollView __this_00 = default;
		GoodsPage pGVar2 = default;
		OnLineShopItem pOVar1 = default;
		pOVar1 = this.goodinfo;
		if (pOVar1 != null) {
			pOVar1._isOnShelf = false;
			pGVar2 = this.__4__this;
			if ((pGVar2 != null) && (Comma.Seq(__this_00 = pGVar2.loopScrollView, __this_00 != null))) {
				__this_00.UpdateCell(this.num);
				pGVar2 = this.__4__this;
				if (pGVar2 != null) {
					pGVar2.ShowOnSellGoods();
					return;
				}
			}
		}
			// END-AUTOGEN
		}

		internal void _UpdateChildGameObject_b__2()
		{
		}

		internal void _UpdateChildGameObject_b__5()
		{
		}

		internal void _UpdateChildGameObject_b__6()
		{
			// AUTOGEN GoodsPage__c__DisplayClass43_0._UpdateChildGameObject_b__6
		ScrollView.LoopScrollView __this_00 = default;
		GoodsPage pGVar2 = default;
		OnLineShopItem pOVar1 = default;
		pOVar1 = this.goodinfo;
		if (pOVar1 != null) {
			pOVar1._isOnShelf = true;
			pGVar2 = this.__4__this;
			if ((pGVar2 != null) && (Comma.Seq(__this_00 = pGVar2.loopScrollView, __this_00 != null))) {
				__this_00.UpdateCell(this.num);
				pGVar2 = this.__4__this;
				if (pGVar2 != null) {
					pGVar2.ShowStoreGoods();
					return;
				}
			}
		}
			// END-AUTOGEN
		}

	}

