using System;
using System.Collections.Generic;
using UnityEngine;

	internal sealed class CardSkillGameManager__c__DisplayClass137_0
	{
		internal CardSkillGameManager __4__this;
		internal void _UIShowRoundTip_b__0()
		{
		}

	}

	internal sealed class CardSkillGameManager__c__DisplayClass140_0
	{
		internal string[] names;
		internal CardSkillGameManager __4__this;
	}

	internal sealed class CardSkillGameManager__c__DisplayClass145_0
	{
		internal CardSkillGameManager __4__this;
		internal void _ShowTips_b__0()
		{
		}

	}

	internal sealed class CardSkillGameManager__c__DisplayClass147_0
	{
		internal CardSkillGameManager __4__this;
		internal Transform trans;
		internal void _ShowUnderAttackEff_b__0()
		{
		}

	}

	internal sealed class CardSkillGameManager__c__DisplayClass147_1
	{
		internal void _ShowUnderAttackEff_b__1()
		{
		}

	}

	internal sealed class CardSkillGameManager__c__DisplayClass148_0
	{
		internal void _ShowUnderLevelUPEff_b__0()
		{
		}

	}

	internal sealed class CardSkillGameManager__c__DisplayClass149_0
	{
		internal void _ShowSubHP_b__0()
		{
		}

	}

	internal sealed class CardSkillGameManager__c__DisplayClass150_0
	{
		internal CardSkillGameManager __4__this;
		internal void _InitLeaderPanel_b__0()
		{
		}

		internal void _InitLeaderPanel_b__1()
		{
		}

		internal void _InitLeaderPanel_b__2()
		{
		}

	}

	internal sealed class CardSkillGameManager__c__DisplayClass196_0
	{
		internal CardSkillGameManager __4__this;
		internal CardSkillCard cardBoard;
		internal void _ShowCardDetails_b__0()
		{
			// AUTOGEN CardSkillGameManager__c__DisplayClass196_0._ShowCardDetails_b__0
		bool cVar5 = default;
		UnityEngine.GameObject lVar7 = default;
		CardSkillGameManager pCVar1 = default;
		CardSkillCard pCVar2 = default;
		UnityEngine.Animator pUVar3 = default;
		UnityEngine.Transform pUVar4 = default;
		pCVar1 = this.__4__this;
		if (pCVar1 != null) {
			pCVar1.HideAttackRangeTip();
			pCVar2 = this.cardBoard;
			cVar5 = Cv.B((pCVar2 != null));
			if (cVar5) {
				pCVar2 = this.cardBoard;
				if ((pCVar2 == null) || (Comma.Seq(pUVar3 = pCVar2.CardAim, pUVar3 == null))) {
					throw new System.NullReferenceException();
				}
				pUVar3.Play("OnEnterAim");
			}
			pCVar1 = this.__4__this;
			if ((pCVar1 != null) && (Comma.Seq(pUVar4 = pCVar1.ShowCardPanel, pUVar4 != null))) {
				lVar7 = pUVar4.gameObject;
				if (lVar7 != null) {
					lVar7.SetActive(true);
					return;
				}
			}
		}
		throw new System.NullReferenceException();
			// END-AUTOGEN
		}

	}

	internal sealed class CardSkillGameManager__c
	{
		internal static readonly CardSkillGameManager__c __9 = new CardSkillGameManager__c();
		internal static Action __9__221_0;
		internal void _GameOver_b__221_0()
		{
		}

	}

