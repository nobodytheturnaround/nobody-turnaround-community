using System;
using System.Collections.Generic;
using UnityEngine;

	internal sealed class RestaurantEmploye__c__DisplayClass26_0
	{
		internal RestaurantEmploye __4__this;
		internal RecruitEmployeInfo item;
		internal int index;
	}

	internal sealed class RestaurantEmploye__c__DisplayClass27_0
	{
		internal RestaurantEmploye __4__this;
		internal void _InitTog_b__0()
		{
		}

	}

	internal sealed class RestaurantEmploye__c__DisplayClass29_0
	{
		internal Transform tran;
		internal RecruitEmployeInfo info;
		internal void _ShowDetail_b__1()
		{
			// AUTOGEN RestaurantEmploye__c__DisplayClass29_0._ShowDetail_b__1
		bool bVar1 = default;
		object lVar4 = default;
		RecruitEmployeInfo pRVar3 = default;
		UnityEngine.Transform pUVar2 = default;
		pUVar2 = this.tran;
		if (pUVar2 != null) {
			lVar4 = pUVar2.Find("JobButton/Tips");
			if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
				lVar4 = ((UnityEngine.Transform)lVar4).gameObject;
				pRVar3 = this.info;
				if ((pRVar3 != null) && (Comma.Seq(bVar1 = Cv.B(pRVar3.isWorking), !Cv.Z(((UnityEngine.GameObject)lVar4))))) {
					((UnityEngine.GameObject)lVar4).SetActive(Cv.B(bVar1));
					return;
				}
			}
		}
			// END-AUTOGEN
		}

		internal void _ShowDetail_b__2()
		{
			// AUTOGEN RestaurantEmploye__c__DisplayClass29_0._ShowDetail_b__2
		object lVar2 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.tran;
		if (pUVar1 != null) {
			lVar2 = pUVar1.Find("JobButton/Tips");
			if (!Cv.Z(((UnityEngine.Transform)lVar2))) {
				lVar2 = ((UnityEngine.Transform)lVar2).gameObject;
				if (!Cv.Z(((UnityEngine.GameObject)lVar2))) {
					((UnityEngine.GameObject)lVar2).SetActive(false);
					return;
				}
			}
		}
			// END-AUTOGEN
		}

	}

	internal sealed class RestaurantEmploye__c__DisplayClass32_0
	{
		internal RecruitEmployeInfo selectItem;
	}

	internal sealed class RestaurantEmploye__c
	{
		internal static readonly RestaurantEmploye__c __9 = new RestaurantEmploye__c();
		internal static Predicate<RestaurantCooker> __9__32_0;
		internal static Predicate<RestaurantWorker> __9__32_1;
		internal static Predicate<RestaurantWorker> __9__32_2;
	}

	internal sealed class RestaurantEmploye__c__DisplayClass34_0
	{
		internal bool isAddSalary;
		internal bool isMaxLevel;
		internal RestaurantEmploye __4__this;
		internal int needExp;
		internal RecruitEmployeInfo selectEmploye;
		internal int nextSalary;
		internal void _OnPromotion_b__1()
		{
		}

		internal void _OnPromotion_b__2()
		{
			// AUTOGEN RestaurantEmploye__c__DisplayClass34_0._OnPromotion_b__2
		RestaurantEmploye pRVar1 = default;
		UnityEngine.GameObject pUVar2 = default;
		pRVar1 = this.__4__this;
		pUVar2.SetActive(false);
		return;
			// END-AUTOGEN
		}

	}

	internal sealed class RestaurantEmploye__c__DisplayClass35_0
	{
		internal RestaurantEmploye __4__this;
		internal RecruitEmployeInfo selectEmploye;
		internal void _OnSalaryAdd_b__3()
		{
			// AUTOGEN RestaurantEmploye__c__DisplayClass35_0._OnSalaryAdd_b__3
		RecruitEmployeInfo __this_00 = default;
		RestaurantEmploye __this_01 = default;
		int newSalary = default;
		__this_00 = this.selectEmploye;
		__this_01 = this.__4__this;
		if (__this_00 != null) {
			newSalary = (int)(__this_00.ExpectSalary);
			if (__this_01 != null) {
				__this_01.UpdateSalaryText(__this_00, newSalary);
				return;
			}
		}
			// END-AUTOGEN
		}

		internal void _OnSalaryAdd_b__5()
		{
			// AUTOGEN RestaurantEmploye__c__DisplayClass35_0._OnSalaryAdd_b__5
		RestaurantEmploye pRVar1 = default;
		UnityEngine.GameObject pUVar2 = default;
		pRVar1 = this.__4__this;
		pUVar2.SetActive(false);
		return;
			// END-AUTOGEN
		}

	}

	internal sealed class RestaurantEmploye__c__DisplayClass37_0
	{
		internal int bonusMoney;
		internal RecruitEmployeInfo selectEmploye;
		internal int percent;
		internal int addMood;
		internal Dictionary<string, int> cfg;
		internal RestaurantEmploye __4__this;
		internal void _OnBonus_g__UpdateText_0()
		{
		}

		internal void _OnBonus_b__1()
		{
		}

		internal void _OnBonus_b__2()
		{
		}

		internal void _OnBonus_b__3()
		{
		}

		internal void _OnBonus_b__4()
		{
			// AUTOGEN RestaurantEmploye__c__DisplayClass37_0._OnBonus_b__4
		RestaurantEmploye pRVar1 = default;
		UnityEngine.GameObject pUVar2 = default;
		pRVar1 = this.__4__this;
		pUVar2.SetActive(false);
		return;
			// END-AUTOGEN
		}

	}

