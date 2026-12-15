using System;
using System.Collections.Generic;
using UnityEngine;

	internal sealed class RecruitEmployees__c__DisplayClass25_0
	{
		internal RecruitEmployees __4__this;
		internal void _InitTog_b__3()
		{
		}

	}

	internal sealed class RecruitEmployees__c__DisplayClass26_0
	{
		internal int id;
	}

	internal sealed class RecruitEmployees__c__DisplayClass27_0
	{
		internal RecruitEmployees __4__this;
		internal RecruitEmployeInfo item;
		internal int index;
		internal void _EmployeItemUpdate_b__1()
		{
			// AUTOGEN RecruitEmployees__c__DisplayClass27_0._EmployeItemUpdate_b__1
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		RecruitEmployees pRVar2 = default;
		ScrollView.LoopScrollView pSVar3 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Across");
			pRVar2 = this.__4__this;
			if (pRVar2 != null) {
				pRVar2.ShowDetail(this.item);
				pRVar2 = this.__4__this;
				if (pRVar2 != null) {
					pRVar2._curSelectIndex = this.index;
					pRVar2 = this.__4__this;
					if ((pRVar2 != null) && (Comma.Seq(pSVar3 = pRVar2.emplyeLoopScrollView, pSVar3 != null))) {
						pSVar3.UpdateList();
						return;
					}
				}
			}
		}
			// END-AUTOGEN
		}

	}

	internal sealed class RecruitEmployees__c__DisplayClass28_0
	{
		internal Transform tran;
	}

	internal sealed class RecruitEmployees__c__DisplayClass29_0
	{
		internal int jobId;
		internal RecruitEmployees __4__this;
	}

