using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine.UI;

public class InterludePanel : BasePanel
{


	public Button clickBtn;

	public Text label;

	private DialogConf dialogConf;

	private bool isClick;

	private int curindex;

	private CCancellationToken ctx;

	private DialogModel curmodel;

	private List<DialogEventModel> DialogEventModels;

	private bool isMainLineTriggerChatOver;

	private bool isCloseMusic;

	protected override void OnWillShowPanel()
	{
	}

	private bool isAllowExit()
	{
		return default;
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

	private void StartDialiog()
	{
	}

	private void ClickFunction()
	{
	}

	private void ProcessEvents()
	{
	}

	private void ParseDialogEvent(DialogEventModel model)
	{
	}

	public InterludePanel()
	{
	}

	private void _003COnInit_003Eb__10_0()
	{
	}

	[DebuggerHidden]
	private void _003C_003En__0(object[] objs)
	{
	}
}
