using System;
using FrameWork;
using UnityEngine.Events;

public class OnLineNoticePanel : BasePanel
{


	internal OnLineNoticePanelViewCom vieCom;

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN OnLineNoticePanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x9a);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public OnLineNoticePanel()
	{
	}
}
