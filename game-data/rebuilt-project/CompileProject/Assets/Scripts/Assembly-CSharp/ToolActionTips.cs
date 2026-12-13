using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine.Events;
using UnityEngine.UI;

public class ToolActionTips : BasePanel
{


	public Button closeBtn;

	protected override void Start()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
	}

	protected override void OnWillShowPanel()
	{
		// AUTOGEN ToolActionTips.OnWillShowPanel
		UnityEngine.UI.Button pUVar1 = default;
		pUVar1 = this.closeBtn;
		pUVar1.enabled = false;
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void OpenShowPanel(params object[] objs)
	{
	}

	public ToolActionTips()
	{
	}
}
