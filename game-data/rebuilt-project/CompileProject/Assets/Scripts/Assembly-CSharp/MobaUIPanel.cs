using FrameWork;

public class MobaUIPanel : BasePanel
{
	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN MobaUIPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xd3);
		return;
		// END-AUTOGEN
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void OnEsc()
	{
		// AUTOGEN MobaUIPanel.OnEsc
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ExitPanel((PanelName)0xd3);
		return;
		// END-AUTOGEN
	}

	public MobaUIPanel()
	{
	}
}
