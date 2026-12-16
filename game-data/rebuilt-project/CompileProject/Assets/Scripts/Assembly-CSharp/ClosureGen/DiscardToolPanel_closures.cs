using System;
using System.Collections.Generic;
using UnityEngine;

	internal sealed class DiscardToolPanel__c__DisplayClass7_0
	{
		internal BuyToolPanel.ToolItme item;
		internal DiscardToolPanel __4__this;
	}

	internal sealed class DiscardToolPanel__c__DisplayClass8_0
	{
		internal DiscardToolPanel __4__this;
		internal BuyToolPanel.ToolItme toolItme;
		internal void _UpdateToolPanel_b__0()
		{
		}

	}

	internal sealed class DiscardToolPanel__c__DisplayClass9_0
	{
		internal int indextemp;
		internal DiscardToolPanel __4__this;
		internal void _OnWillShowPanel_b__1()
		{
			// AUTOGEN DiscardToolPanel__c__DisplayClass9_0._OnWillShowPanel_b__1
		ItemDiscardingPanel __this_00 = default;
		DiscardToolPanel pDVar2 = default;
		System.Collections.Generic.List<BuyToolPanel.ToolItme> pSVar3 = default;
		BuyToolPanel.ToolItme toolItme = default;
		uint uVar1 = default;
		pDVar2 = this.__4__this;
		if (pDVar2 != null) {
			pSVar3 = pDVar2.toolsItemlist;
			uVar1 = (uint)(this.indextemp);
			if (pSVar3 != null) {
				toolItme = pSVar3[((int)uVar1)];
				if (toolItme != null) {
					if (toolItme.isDrag == false) {
						return;
					}
					__this_00 = pDVar2.DiscardingPanel;
					if (__this_00 != null) {
						__this_00.OnDragItem(toolItme);
						return;
					}
				}
			}
		}
			// END-AUTOGEN
		}

	}

	internal sealed class DiscardToolPanel__c__DisplayClass9_1
	{
		internal int index;
	}

	internal sealed class DiscardToolPanel__c__DisplayClass9_2
	{
		internal int indextemp;
		internal DiscardToolPanel __4__this;
		internal void _OnWillShowPanel_b__3()
		{
			// AUTOGEN DiscardToolPanel__c__DisplayClass9_2._OnWillShowPanel_b__3
		ItemDiscardingPanel __this_00 = default;
		DiscardToolPanel pDVar2 = default;
		System.Collections.Generic.List<BuyToolPanel.ToolItme> pSVar3 = default;
		BuyToolPanel.ToolItme toolItme = default;
		uint uVar1 = default;
		pDVar2 = this.__4__this;
		if (pDVar2 != null) {
			pSVar3 = pDVar2.toolsItemlist;
			uVar1 = (uint)(this.indextemp);
			if (pSVar3 != null) {
				toolItme = pSVar3[((int)uVar1)];
				if (toolItme != null) {
					if (toolItme.isDrag == false) {
						return;
					}
					__this_00 = pDVar2.DiscardingPanel;
					if (__this_00 != null) {
						__this_00.OnDragItem(toolItme);
						return;
					}
				}
			}
		}
			// END-AUTOGEN
		}

	}

	internal sealed class DiscardToolPanel__c__DisplayClass9_3
	{
		internal int index;
	}

