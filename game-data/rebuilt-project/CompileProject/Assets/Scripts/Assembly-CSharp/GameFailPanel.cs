using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class GameFailPanel : BasePanel
{

	public Button closeBtn;

	public Image bgSprite;

	public Button restartBtn;

	public GameObject xintaiObj;

	public CanvasGroup canvasGroup;

	internal UnityAction action;

	internal string buttonstr;

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN GameFailPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x44);
		return;
		// END-AUTOGEN
	}

	public override void OnInit()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public GameFailPanel()
	{
	}

	internal void _003COnInit_003Eb__7_0()
	{
	}
}
