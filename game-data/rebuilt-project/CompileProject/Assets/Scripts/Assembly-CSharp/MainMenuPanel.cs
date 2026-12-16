using System;
using FrameWork;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class MainMenuPanel : BasePanel
{

	public Button continueBtn;

	public Button quitBtn;

	public Button optionBtn;

	internal PanelName curpanel;

	public IPointerHandler opinter;

	protected override void OnWillShowPanel()
	{
	}

	protected override void Start()
	{
	}

	public override void HidePanel()
	{
	}

	public override void OnInit()
	{
	}

	public void ClosePanel()
	{
	}

	public void ReleaseSmallGame()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public MainMenuPanel()
	{
	}

	internal void _003COnInit_003Eb__8_0()
	{
	}

	internal void _003COnInit_003Eb__8_1()
	{
	}

	internal void _003COnInit_003Eb__8_3()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__8_0()
	{
		// AUTOGEN MainMenuPanel._OnInit_b__8_0
		this.ClosePanel();
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__8_1()
	{
	}

	internal void _OnInit_b__8_3()
	{
	}

	// LAMBDAGEN-END

}
