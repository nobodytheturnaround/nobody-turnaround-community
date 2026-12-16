using System;
using System.Collections.Generic;
using UnityEngine;

	internal sealed class DiscardGarbagePanel__c__DisplayClass7_0
	{
		internal BagGarbagePanel.ItemGarbageInfo item;
		internal DiscardGarbagePanel __4__this;
	}

	internal sealed class DiscardGarbagePanel__c__DisplayClass9_0
	{
		internal BagGarbagePanel.ItemGarbageInfo garbageInfo;
		internal DiscardGarbagePanel __4__this;
		internal void _UpdateGarbagePanel_b__1()
		{
		}

	}

	internal sealed class DiscardGarbagePanel__c__DisplayClass10_0
	{
		internal int index;
		internal int indextemp;
		internal DiscardGarbagePanel __4__this;
		internal void _OnWillShowPanel_b__1()
		{
			// AUTOGEN DiscardGarbagePanel__c__DisplayClass10_0._OnWillShowPanel_b__1
		ItemDiscardingPanel __this_00 = default;
		DiscardGarbagePanel pDVar2 = default;
		System.Collections.Generic.List<BagGarbagePanel.ItemGarbageInfo> pSVar3 = default;
		uint uVar1 = default;
		pDVar2 = this.__4__this;
		if (pDVar2 != null) {
			__this_00 = pDVar2.DiscardingPanel;
			pSVar3 = pDVar2.itemBgInfos;
			uVar1 = (uint)(this.indextemp);
			if (pSVar3 != null) {
				if (__this_00 != null) {
					__this_00.OnDragGarbage(pSVar3[((int)uVar1)]);
					return;
				}
			}
		}
			// END-AUTOGEN
		}

	}

