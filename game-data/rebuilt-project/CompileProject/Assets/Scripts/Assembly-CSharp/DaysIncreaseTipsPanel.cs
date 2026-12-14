using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine.UI;

public class DaysIncreaseTipsPanel : BasePanel
{


	public Text text;

	public IPointerHandler handler;

	internal bool isUpdate;

	internal int olddays;

	internal int newdays;

	internal float temptime;

	protected override void OnWillShowPanel()
	{
		// AUTOGEN DaysIncreaseTipsPanel.OnWillShowPanel
		this.isUpdate = false;
		return;
		// END-AUTOGEN
	}

	public override void HidePanel()
	{
		// AUTOGEN DaysIncreaseTipsPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		this.isUpdate = false;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xbe);
		return;
		// END-AUTOGEN
	}

	public override void OnInit()
	{
		// AUTOGEN DaysIncreaseTipsPanel.OnInit
		IPointerHandler pIVar1 = default;
		this.OnInit();
		pIVar1 = this.handler;
		pIVar1.ClickAction = null;
		this.panelType = (FrameWork.PanelType)(2);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void Update()
	{
	}

	public DaysIncreaseTipsPanel()
	{
	}

	[DebuggerHidden]
	internal void _003C_003En__0(object[] objs)
	{
	}
}
