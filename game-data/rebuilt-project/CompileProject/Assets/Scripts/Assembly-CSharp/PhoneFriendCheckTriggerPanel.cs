using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ET;
using FrameWork;
using UnityEngine.Events;

public class PhoneFriendCheckTriggerPanel : BasePanel
{



	internal List<int> npcCheckList;

	internal int functiontype;

	internal NPCConf npcConfig;

	internal DialogConf curConf;

	internal bool isTrigger;

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN PhoneFriendCheckTriggerPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xa4);
		return;
		// END-AUTOGEN
	}

	internal ETTask<bool> Check(params object[] objs)
	{
		return null;
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public PhoneFriendCheckTriggerPanel()
	{
	}

	[DebuggerHidden]
	internal void _003C_003En__0(object[] objs)
	{
	}
}
