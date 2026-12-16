using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine.Events;

public partial class ClawCraneSmallEnter : BasePanel
{


	internal int number;

	public override void HidePanel()
	{
	}

	public void UpdateCameraFieldOfView(int endValue)
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal void Over()
	{
		// AUTOGEN ClawCraneSmallEnter.Over
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ExitPanel((PanelName)0x89);
		return;
		// END-AUTOGEN
	}

	internal void Next()
	{
	}

	public ClawCraneSmallEnter()
	{
	}

	internal void _003CNext_003Eb__5_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Next_b__5_0()
	{
	}

	// LAMBDAGEN-END

}
