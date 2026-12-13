using FrameWork;

public class RZChessPanel : BasePanel
{
	internal RZGameManager gameManager;

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
	}

	internal bool IsContinue()
	{
		return default;
	}

	internal void IsNull()
	{
		// AUTOGEN RZChessPanel.IsNull
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ExitPanel((PanelName)0x16);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void UpdateCameraFieldOfView(int endValue)
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public RZChessPanel()
	{
	}
}
