using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ET;
using FrameWork;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public partial class FriendLiuSuPanel : BasePanel
{




	internal AsyncOperationHandle<GameObject> nighthandle;

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN FriendLiuSuPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xe3);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal ETTask ProcessLoadAction()
	{
		return null;
	}

	public FriendLiuSuPanel()
	{
	}

	internal void _003CShowPanel_003Eb__2_0()
	{
	}

	internal void _003CShowPanel_003Eb__2_1()
	{
	}

	[DebuggerHidden]
	internal void _003C_003En__0(object[] objs)
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ShowPanel_b__2_0()
	{
	}

	internal void _ShowPanel_b__2_1()
	{
	}

	// LAMBDAGEN-END

}
