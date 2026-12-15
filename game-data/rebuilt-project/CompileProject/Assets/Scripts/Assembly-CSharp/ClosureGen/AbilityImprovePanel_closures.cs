using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;

	internal sealed class AbilityImprovePanel__c
	{
		internal static readonly AbilityImprovePanel__c __9 = new AbilityImprovePanel__c();
		internal static UnityAction __9__17_0;
		internal void _OnInit_b__17_0()
		{
		}

	}

	internal sealed class AbilityImprovePanel__c__DisplayClass20_0
	{
		internal AbilitySkillUINode uinode;
		internal AbilityImprovePanel __4__this;
		internal void _InitUiNodeList_b__2()
		{
			// AUTOGEN AbilityImprovePanel__c__DisplayClass20_0._InitUiNodeList_b__2
		AbilityImprovePanel __this_00 = default;
		__this_00 = this.__4__this;
		__this_00.TriggerEnter(this.uinode);
		return;
			// END-AUTOGEN
		}

		internal void _InitUiNodeList_b__3()
		{
			// AUTOGEN AbilityImprovePanel__c__DisplayClass20_0._InitUiNodeList_b__3
		UnityEngine.GameObject lVar8 = default;
		AbilityImprovePanel pAVar1 = default;
		AbilitySkillUINode pAVar2 = default;
		AbilityNode pAVar3 = default;
		AbilityWorkNodeTips pAVar4 = default;
		AbilityNodeTips pAVar5 = default;
		AbilityImproveConfig pAVar6 = default;
		pAVar1 = this.__4__this;
		if ((((pAVar1 != null) && (Comma.Seq(pAVar2 = this.uinode, pAVar2 != null))) && (Comma.Seq(pAVar3 = pAVar2.Node, pAVar3 != null))) && (Comma.Seq(pAVar6 = pAVar3.Config, pAVar6 != null))) {
			if ((long)pAVar6.type == 2) {
				pAVar5 = pAVar1.nodeTips;
				if (pAVar5 != null) {
					lVar8 = pAVar5.gameObject;
					if (lVar8 != null) {
						lVar8.SetActive(false);
						return;
					}
				}
			} else {
				pAVar3 = pAVar2.Node;
				if ((pAVar3 != null) && (Comma.Seq(pAVar6 = pAVar3.Config, pAVar6 != null))) {
					if ((long)pAVar6.type != 1) {
						return;
					}
					pAVar4 = pAVar1.workNodeTips;
					if (pAVar4 != null) {
						lVar8 = pAVar4.gameObject;
						if (lVar8 != null) {
							lVar8.SetActive(false);
							return;
						}
					}
				}
			}
		}
			// END-AUTOGEN
		}

		internal void _InitUiNodeList_b__0()
		{
		}

		internal void _InitUiNodeList_b__1()
		{
			// AUTOGEN AbilityImprovePanel__c__DisplayClass20_0._InitUiNodeList_b__1
		AbilityImprovePanel __this_00 = default;
		__this_00 = this.__4__this;
		__this_00.ClickFunction(this.uinode);
		return;
			// END-AUTOGEN
		}

	}

