using System;
using System.Collections.Generic;
using UnityEngine;

	internal sealed class MovingFurniturePanel__c__DisplayClass32_0
	{
		internal MovingFurniturePanel __4__this;
		internal void _NoticeRemoveMovingDisPlay_b__0()
		{
		}

	}

	internal sealed class MovingFurniturePanel__c__DisplayClass41_0
	{
		internal MovingFurniturePanel __4__this;
		internal bool isWin;
		internal void _GameOver_b__0()
		{
			// AUTOGEN MovingFurniturePanel__c__DisplayClass41_0._GameOver_b__0
		MovingFurniturePanel __this_00 = default;
		int iVar1 = default;
		FrameWork.GameManager pFVar2 = default;
		FrameWork.UIManager pFVar3 = default;
		pFVar2 = FrameWork.GameManager.Instance;
		if ((pFVar2 != null) && (Comma.Seq(pFVar3 = pFVar2.m_UIManager, pFVar3 != null))) {
			iVar1 = (int)(pFVar3.currentCorePanel);
			if ((iVar1 != 0x2f) && (iVar1 != 0x18)) {
				return;
			}
			__this_00 = this.__4__this;
			if (__this_00 != null) {
				__this_00.GameOverShow(Cv.B(this.isWin));
				return;
			}
		}
			// END-AUTOGEN
		}

	}

	internal sealed class MovingFurniturePanel__c__DisplayClass42_0
	{
		internal int workID;
		internal WorkOverState overState;
		internal void _GameOverShow_b__0()
		{
		}

	}

