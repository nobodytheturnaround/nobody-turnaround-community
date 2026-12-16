using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class GameOverExpressionPanel : BasePanel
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
		// AUTOGEN GameOverExpressionPanel.OnInit
		UnityEngine.Events.UnityAction lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		this.OnInit();
		pUVar1 = this.closeBtn;
		if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
			pUVar2.RemoveAllListeners();
			pUVar1 = this.closeBtn;
			if (pUVar1 != null) {
				pUVar2 = pUVar1.onClick;
				lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__8_0);
				if (pUVar2 != null) {
					pUVar2.AddListener(lVar4);
					return;
				}
			}
		}
		// END-AUTOGEN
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

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__8_0()
	{
	}

	// LAMBDAGEN-END

}
