using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;

public partial class WareThrowPanel : BasePanel
{

	internal WareThrowPanelViewCom _viewCom;

	internal WareItemInfo wItemInfo;

	internal UnityAction<int> action;

	internal int maxCount;

	internal int _curCount;

	internal int curCount
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN WareThrowPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xcd);
		return;
		// END-AUTOGEN
	}

	public WareThrowPanel()
	{
	}

	internal void _003COnInit_003Eb__8_1()
	{
	}

	internal void _003COnInit_003Eb__8_2()
	{
	}

	internal void _003COnInit_003Eb__8_3()
	{
	}

	internal void _003COnInit_003Eb__8_4(string s)
	{
	}

	internal void _003CShowPanel_003Eb__10_0(Sprite o)
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__8_1()
	{
	}

	internal void _OnInit_b__8_2()
	{
	}

	internal void _OnInit_b__8_3()
	{
	}

	// LAMBDAGEN-END

}
