using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine.Events;

public class EnterHomePanel : BasePanel
{


	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN EnterHomePanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x9e);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void obf8_1(string _housePrefabName, int jumptime)
	{
	}

	public EnterHomePanel()
	{
	}
}
