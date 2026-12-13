using System;
using FrameWork;
using UnityEngine.Events;
using UnityEngine.UI;

public class SurfTheInternetNoticePanel : BasePanel
{


	public Text content;

	public Button confirmBtn;

	public Button cancelBtn;

	public override void HidePanel()
	{
		// AUTOGEN SurfTheInternetNoticePanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xc1);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public override void OnInit()
	{
	}

	public SurfTheInternetNoticePanel()
	{
	}
}
