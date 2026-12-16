using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine.UI;

public partial class InterludePanel : BasePanel
{


	public Button clickBtn;

	public Text label;

	internal DialogConf dialogConf;

	internal bool isClick;

	internal int curindex;

	internal CCancellationToken ctx;

	internal DialogModel curmodel;

	internal List<DialogEventModel> DialogEventModels;

	internal bool isMainLineTriggerChatOver;

	internal bool isCloseMusic;

	protected override void OnWillShowPanel()
	{
		// AUTOGEN InterludePanel.OnWillShowPanel
		this.curindex = 0;
		this.isClick = false;
		return;
		// END-AUTOGEN
	}

	internal bool isAllowExit()
	{
		// AUTOGEN InterludePanel.isAllowExit
		bool cVar2 = default;
		DialogConf pDVar1 = default;
		pDVar1 = this.dialogConf;
		cVar2 = Cv.B((pDVar1 == null));
		if (cVar2) {
			return true;
		}
		pDVar1 = this.dialogConf;
		return pDVar1.isAllowQuit;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void StartDialiog()
	{
	}

	internal void ClickFunction()
	{
	}

	internal void ProcessEvents()
	{
	}

	internal void ParseDialogEvent(DialogEventModel model)
	{
	}

	public InterludePanel()
	{
	}

	internal void _003COnInit_003Eb__10_0()
	{
	}

	[DebuggerHidden]
	internal void _003C_003En__0(object[] objs)
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__10_0()
	{
		// AUTOGEN InterludePanel._OnInit_b__10_0
		CCancellationToken __this_00 = default;
		if (this.isClick == false) {
			return;
		}
		__this_00 = this.ctx;
		if ((__this_00 != null) && (__this_00.actions != null)) {
			__this_00.Invoke();
		}
		this.ClickFunction();
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
