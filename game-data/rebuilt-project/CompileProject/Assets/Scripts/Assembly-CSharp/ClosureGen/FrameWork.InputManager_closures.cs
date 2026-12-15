using FrameWork;
using System;
using System.Collections.Generic;
using UnityEngine;

namespace FrameWork
{
	internal sealed class InputManager__c__DisplayClass2_0
	{
		internal PanelName panel;
		internal void _CheckQuitDialogPanel_b__0()
		{
			// AUTOGEN FrameWork.InputManager__c__DisplayClass2_0._CheckQuitDialogPanel_b__0
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ExitPanel((PanelName)this.panel);
		return;
			// END-AUTOGEN
		}

	}

}
