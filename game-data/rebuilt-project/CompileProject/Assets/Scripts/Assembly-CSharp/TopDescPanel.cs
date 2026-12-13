using FrameWork;
using UnityEngine.Events;
using UnityEngine.UI;

public class TopDescPanel : BasePanel
{
	public Button confirmBtn;

	public Button cancelBtn;

	public Text desc;

	internal UnityAction confirmAction;

	internal UnityAction cancelAction;

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN TopDescPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xde);
		return;
		// END-AUTOGEN
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public TopDescPanel()
	{
	}

	internal void _003COnInit_003Eb__3_0()
	{
	}

	internal void _003COnInit_003Eb__3_1()
	{
	}
}
