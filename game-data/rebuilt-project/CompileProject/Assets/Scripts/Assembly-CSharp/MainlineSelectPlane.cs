using FrameWork;
using UnityEngine.Events;
using UnityEngine.UI;

public class MainlineSelectPlane : BasePanel
{
	public Button btn1;

	public Button btn2;

	public Button btn3;

	internal UnityAction exitAction;

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN MainlineSelectPlane.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)100);
		return;
		// END-AUTOGEN
	}

	public override void OnInit()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public MainlineSelectPlane()
	{
	}

	internal void _003COnInit_003Eb__6_0()
	{
	}

	internal void _003COnInit_003Eb__6_1()
	{
	}

	internal void _003COnInit_003Eb__6_2()
	{
	}
}
