using System;
using System.Collections.Generic;
using UnityEngine;

	internal sealed class DiscardBagPanel__c__DisplayClass7_0
	{
		internal BagPanel.ItemBgInfo item;
		internal DiscardBagPanel __4__this;
	}

	internal sealed class DiscardBagPanel__c__DisplayClass8_0
	{
		internal BagPanel.ItemBgInfo itemBgInfo;
		internal DiscardBagPanel __4__this;
	}

	internal sealed class DiscardBagPanel__c__DisplayClass9_0
	{
		internal int index;
		internal int indextemp;
		internal DiscardBagPanel __4__this;
		internal void _OnWillShowPanel_b__1()
		{
			// AUTOGEN DiscardBagPanel__c__DisplayClass9_0._OnWillShowPanel_b__1
		ItemDiscardingPanel __this_00 = default;
		DiscardBagPanel pDVar2 = default;
		System.Collections.Generic.List<BagPanel.ItemBgInfo> pSVar3 = default;
		uint uVar1 = default;
		pDVar2 = this.__4__this;
		if (pDVar2 != null) {
			__this_00 = pDVar2.DiscardingPanel;
			pSVar3 = pDVar2.itemBgInfos;
			uVar1 = (uint)(this.indextemp);
			if (pSVar3 != null) {
				if (__this_00 != null) {
					__this_00.OnDragItemBag(pSVar3[((int)uVar1)]);
					return;
				}
			}
		}
			// END-AUTOGEN
		}

	}

