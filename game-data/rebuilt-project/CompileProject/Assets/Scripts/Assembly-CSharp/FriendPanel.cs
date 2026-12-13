using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;

public class FriendPanel : BasePanel
{

	internal FriendPanelViewCom viewCom;

	internal FriendInfo curFriendInfo;

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN FriendPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xac);
		return;
		// END-AUTOGEN
	}

	public override void OnInit()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public FriendPanel()
	{
	}

	internal void _003COnWillShowPanel_003Eb__2_1(Sprite s)
	{
	}
}
