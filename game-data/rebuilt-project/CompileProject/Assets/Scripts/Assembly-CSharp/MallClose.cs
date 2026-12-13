using System;
using FrameWork;

public class MallClose : BasePanel
{

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN MallClose.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x8e);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public MallClose()
	{
	}
}
