using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.ResourceManagement.AsyncOperations;
using UnityEngine.UI;

public partial class DamaSpecialRandomPanel : BasePanel
{





	public Image blackIm;

	public GameObject showObj;

	public Text showText;

	public Button closeBtn;

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN DamaSpecialRandomPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xda);
		return;
		// END-AUTOGEN
	}

	internal string GetSurname()
	{
		return null;
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal string GetNpcIDToWordsID(int npcID)
	{
		return null;
	}

	public DamaSpecialRandomPanel()
	{
	}

	internal void _003CShowPanel_003Eb__7_1()
	{
	}

	[DebuggerHidden]
	internal void _003C_003En__0(object[] objs)
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ShowPanel_b__7_1()
	{
	}

	// LAMBDAGEN-END

}
