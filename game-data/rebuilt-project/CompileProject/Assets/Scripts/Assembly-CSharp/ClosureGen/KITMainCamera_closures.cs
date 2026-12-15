using System;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.Events;

	internal sealed class KITMainCamera__c__DisplayClass18_0
	{
		internal KITMainCamera __4__this;
		internal UnityAction action;
		internal void _StopMove_b__0()
		{
			// AUTOGEN KITMainCamera__c__DisplayClass18_0._StopMove_b__0
		float fVar5 = default;
		UnityEngine.GameObject lVar7 = default;
		KITChopGameManager pKVar1 = default;
		KITChopPlayer pKVar2 = default;
		KITMainCamera pKVar3 = default;
		UnityEngine.Events.UnityEvent pUVar4 = default;
		pKVar1 = KITChopGameManager.SP;
		if ((pKVar1 != null) && (Comma.Seq(pKVar2 = pKVar1.player, pKVar2 != null))) {
			lVar7 = pKVar2.gameObject;
			if (lVar7 != null) {
				lVar7.SetActive(true);
				pKVar3 = this.__4__this;
				if ((pKVar3 != null) && (Comma.Seq(pUVar4 = pKVar3.kitEvent, pUVar4 != null))) {
					pUVar4.RemoveAllListeners();
					pKVar3 = this.__4__this;
					if ((pKVar3 != null) && (Comma.Seq(pUVar4 = pKVar3.kitEvent, pUVar4 != null))) {
						pUVar4.AddListener(this.action);
						pKVar3 = this.__4__this;
						if (pKVar3 != null) {
							fVar5 = (float)(pKVar3.startPos.y);
							pKVar3.targetPos.x = pKVar3.startPos.x;
							pKVar3.targetPos.y = fVar5;
							pKVar3.targetPos.z = pKVar3.startPos.z;
							pKVar3 = this.__4__this;
							if (pKVar3 != null) {
								fVar5 = (float)(pKVar3.startAngle.y);
								pKVar3.targetAngle.x = pKVar3.startAngle.x;
								pKVar3.targetAngle.y = fVar5;
								pKVar3.targetAngle.z = pKVar3.startAngle.z;
								pKVar3 = this.__4__this;
								if (pKVar3 != null) {
									pKVar3.isUpdate = true;
									return;
								}
							}
						}
					}
				}
			}
		}
			// END-AUTOGEN
		}

	}

	internal sealed class KITMainCamera__c__DisplayClass19_0
	{
		internal KITMainCamera __4__this;
		internal UnityAction action;
		internal void _EndMove_b__0()
		{
			// AUTOGEN KITMainCamera__c__DisplayClass19_0._EndMove_b__0
		float fVar5 = default;
		UnityEngine.GameObject lVar7 = default;
		KITChopGameManager pKVar1 = default;
		KITChopPlayer pKVar2 = default;
		KITMainCamera pKVar3 = default;
		UnityEngine.Events.UnityEvent pUVar4 = default;
		pKVar1 = KITChopGameManager.SP;
		if ((pKVar1 != null) && (Comma.Seq(pKVar2 = pKVar1.player, pKVar2 != null))) {
			lVar7 = pKVar2.gameObject;
			if (lVar7 != null) {
				lVar7.SetActive(true);
				pKVar3 = this.__4__this;
				if ((pKVar3 != null) && (Comma.Seq(pUVar4 = pKVar3.kitEvent, pUVar4 != null))) {
					pUVar4.RemoveAllListeners();
					pKVar3 = this.__4__this;
					if ((pKVar3 != null) && (Comma.Seq(pUVar4 = pKVar3.kitEvent, pUVar4 != null))) {
						pUVar4.AddListener(this.action);
						pKVar3 = this.__4__this;
						if (pKVar3 != null) {
							fVar5 = (float)(pKVar3.startPos.y);
							pKVar3.targetPos.x = pKVar3.startPos.x;
							pKVar3.targetPos.y = fVar5;
							pKVar3.targetPos.z = pKVar3.startPos.z;
							pKVar3 = this.__4__this;
							if (pKVar3 != null) {
								fVar5 = (float)(pKVar3.startAngle.y);
								pKVar3.targetAngle.x = pKVar3.startAngle.x;
								pKVar3.targetAngle.y = fVar5;
								pKVar3.targetAngle.z = pKVar3.startAngle.z;
								pKVar3 = this.__4__this;
								if (pKVar3 != null) {
									pKVar3.isUpdate = true;
									return;
								}
							}
						}
					}
				}
			}
		}
			// END-AUTOGEN
		}

	}

