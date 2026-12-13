using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class GameOverExpressionPanel : BasePanel
{

	public Image emotionIcon;

	public Text emotionTxt;

	public Text emotionDesc;

	public Button closeBtn;

	public Image frameim;

	public Sprite redframe;

	public Sprite greenframe;

	internal int buffid;

	protected override void OnWillShowPanel()
	{
		// AUTOGEN GameOverExpressionPanel.OnWillShowPanel
		UnityEngine.UI.Button pUVar1 = default;
		pUVar1 = this.closeBtn;
		pUVar1.enabled = false;
		return;
		// END-AUTOGEN
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN GameOverExpressionPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x5b);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public GameOverExpressionPanel()
	{
	}

	internal void _003COnInit_003Eb__8_0()
	{
	}

	internal void _003CShowPanel_003Eb__11_0(Sprite s)
	{
	}

	[DebuggerHidden]
	internal void _003C_003En__0(object[] objs)
	{
	}
}
