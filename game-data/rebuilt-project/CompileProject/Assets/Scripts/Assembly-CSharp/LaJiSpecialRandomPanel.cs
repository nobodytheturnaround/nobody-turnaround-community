using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class LaJiSpecialRandomPanel : BasePanel
{




	public Image blackIm;

	public GameObject showObj;

	public Text showText;

	public Button closeBtn;

	internal bool GetTaskIsTrue
	{
		get
		{
			return default;
		}
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN LaJiSpecialRandomPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xdc);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public LaJiSpecialRandomPanel()
	{
	}

	internal void _003CShowPanel_003Eb__8_3()
	{
	}

	[DebuggerHidden]
	internal void _003C_003En__0(object[] objs)
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ShowPanel_b__8_3()
	{
	}

	// LAMBDAGEN-END

}
