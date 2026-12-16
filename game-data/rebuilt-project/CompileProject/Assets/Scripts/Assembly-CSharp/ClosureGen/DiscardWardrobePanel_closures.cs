using System;
using System.Collections.Generic;
using UnityEngine;

	internal sealed class DiscardWardrobePanel__c__DisplayClass7_0
	{
		internal BuyClothesPanel.BuyClothItem item;
		internal DiscardWardrobePanel __4__this;
	}

	internal sealed class DiscardWardrobePanel__c__DisplayClass8_0
	{
		internal DiscardWardrobePanel __4__this;
		internal BuyClothesPanel.BuyClothItem _item;
		internal void _UpdateClothesData_b__0()
		{
		}

	}

	internal sealed class DiscardWardrobePanel__c__DisplayClass9_0
	{
		internal int indextemp;
		internal DiscardWardrobePanel __4__this;
		internal void _OnWillShowPanel_b__1()
		{
			// AUTOGEN DiscardWardrobePanel__c__DisplayClass9_0._OnWillShowPanel_b__1
		ItemDiscardingPanel __this_00 = default;
		BuyClothesPanel.BuyClothItem clothItem = default;
		DiscardWardrobePanel pDVar2 = default;
		System.Collections.Generic.List<BuyClothesPanel.BuyClothItem> pSVar3 = default;
		uint uVar1 = default;
		pDVar2 = this.__4__this;
		if (pDVar2 != null) {
			pSVar3 = pDVar2.clothesItemList;
			uVar1 = (uint)(this.indextemp);
			if (pSVar3 != null) {
				clothItem = pSVar3[((int)uVar1)];
				if (clothItem != null) {
					if (clothItem.isDrag == false) {
						return;
					}
					__this_00 = pDVar2.DiscardingPanel;
					if (__this_00 != null) {
						__this_00.OnDragClothes(clothItem);
						return;
					}
				}
			}
		}
			// END-AUTOGEN
		}

	}

	internal sealed class DiscardWardrobePanel__c__DisplayClass9_1
	{
		internal int index;
	}

