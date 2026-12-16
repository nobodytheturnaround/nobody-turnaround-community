using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;

public partial class ReorganizePanel : BasePanel
{

	internal ReorganizePanelViewCom _viewCom;

	internal WareItemInfo wItemInfo;

	internal UnityAction<int> action;

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN ReorganizePanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xcc);
		return;
		// END-AUTOGEN
	}

	public ReorganizePanel()
	{
	}

	internal void _003COnInit_003Eb__3_1()
	{
	}

	internal void _003CShowPanel_003Eb__5_0(Sprite o)
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__3_1()
	{
	}

	// LAMBDAGEN-END

}
