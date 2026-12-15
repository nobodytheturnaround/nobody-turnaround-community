using System;
using System.Collections.Generic;
using UnityEngine;

	internal sealed class CarRepairEmploye__c__DisplayClass24_0
	{
		internal CarRepairEmploye __4__this;
		internal RecruitEmployeInfo item;
		internal int index;
		internal void _EmployeItemUpdate_b__1()
		{
			// AUTOGEN CarRepairEmploye__c__DisplayClass24_0._EmployeItemUpdate_b__1
		CarRepairEmploye pCVar1 = default;
		ScrollView.LoopScrollView pSVar2 = default;
		pCVar1 = this.__4__this;
		if (pCVar1 != null) {
			pCVar1.ShowDetail(this.item);
			pCVar1 = this.__4__this;
			if (pCVar1 != null) {
				pCVar1._curSelectIndex = this.index;
				pCVar1 = this.__4__this;
				if ((pCVar1 != null) && (Comma.Seq(pSVar2 = pCVar1.emplyeLoopScrollView, pSVar2 != null))) {
					pSVar2.UpdateList();
					return;
				}
			}
		}
			// END-AUTOGEN
		}

	}

	internal sealed class CarRepairEmploye__c__DisplayClass25_0
	{
		internal CarRepairEmploye __4__this;
		internal void _InitTog_b__0()
		{
		}

	}

	internal sealed class CarRepairEmploye__c__DisplayClass29_0
	{
		internal RecruitEmployeInfo selectItem;
	}

	internal sealed class CarRepairEmploye__c__DisplayClass31_0
	{
		internal bool isAddSalary;
		internal bool isMaxLevel;
		internal CarRepairEmploye __4__this;
		internal int needExp;
		internal RecruitEmployeInfo selectEmploye;
		internal int nextSalary;
		internal void _OnPromotion_b__1()
		{
		}

		internal void _OnPromotion_b__2()
		{
		}

	}

	internal sealed class CarRepairEmploye__c__DisplayClass32_0
	{
		internal CarRepairEmploye __4__this;
		internal RecruitEmployeInfo selectEmploye;
		internal void _OnSalaryAdd_b__3()
		{
			// AUTOGEN CarRepairEmploye__c__DisplayClass32_0._OnSalaryAdd_b__3
		RecruitEmployeInfo __this_00 = default;
		CarRepairEmploye __this_01 = default;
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

		internal void _OnSalaryAdd_b__4()
		{
		}

		internal void _OnSalaryAdd_b__5()
		{
		}

	}

