using System;
using System.Collections.Generic;
using UnityEngine;

	internal sealed class UNoticePanel__c__DisplayClass14_0
	{
		internal UNoticePanel __4__this;
		internal ItemDiscardingPanel discardingPanel;
		internal void _OnInit_b__0()
		{
			// AUTOGEN UNoticePanel__c__DisplayClass14_0._OnInit_b__0
		FrameWork.AudioManager __this_00 = default;
		UnityEngine.GameObject obj = default;
		FrameWork.GameManager pFVar1 = default;
		UNoticePanel pUVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			pUVar2 = this.__4__this;
			if (pUVar2 != null) {
				obj = pUVar2.gameObject;
				Extension.SetVisable(obj, Cv.B(false));
				return;
			}
		}
			// END-AUTOGEN
		}

		internal void _OnInit_b__1()
		{
		}

		internal void _OnInit_b__2()
		{
		}

		internal void _OnInit_b__3()
		{
		}

	}

