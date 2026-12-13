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



	private List<int> npcCheckList;

	private int functiontype;

	private NPCConf npcConfig;

	private DialogConf curConf;

	private bool isTrigger;

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
	}

	private ETTask<bool> Check(params object[] objs)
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
	private void _003C_003En__0(object[] objs)
	{
	}
}
