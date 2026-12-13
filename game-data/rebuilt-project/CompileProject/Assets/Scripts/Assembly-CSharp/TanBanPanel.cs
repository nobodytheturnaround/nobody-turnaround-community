using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;
using UnityEngine.UI;

public class TanBanPanel : BasePanel
{

	public Image mask;

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN TanBanPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xb4);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public TanBanPanel()
	{
	}

	[DebuggerHidden]
	internal void _003C_003En__0(object[] objs)
	{
	}
}
