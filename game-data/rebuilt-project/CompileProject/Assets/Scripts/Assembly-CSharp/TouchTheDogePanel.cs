using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class TouchTheDogePanel : BasePanel
{

	public Image mask;

	public GameObject ingObj;

	public Image slider;

	internal GameObject ShowAnimObj;

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN TouchTheDogePanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x76);
		return;
		// END-AUTOGEN
	}

	public override void OnInit()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public TouchTheDogePanel()
	{
	}

	internal void _003CShowPanel_003Eb__7_0()
	{
	}

	internal void _003CShowPanel_003Eb__7_1()
	{
	}

	internal void _003CShowPanel_003Eb__7_2()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ShowPanel_b__7_0()
	{
	}

	internal void _ShowPanel_b__7_1()
	{
	}

	internal void _ShowPanel_b__7_2()
	{
	}

	// LAMBDAGEN-END

}
