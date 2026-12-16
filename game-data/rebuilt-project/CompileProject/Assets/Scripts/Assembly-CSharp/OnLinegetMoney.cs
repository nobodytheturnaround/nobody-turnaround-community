using System;
using FrameWork;
using UnityEngine.Events;

public partial class OnLinegetMoney : BasePanel
{

	internal OnLinegetMoneyViewCom _viewCom;

	internal float getmoney;

	internal byte _panelstatae;

	public byte panelstate
	{
		get
		{
			// AUTOGEN OnLinegetMoney.get_panelstate
			return this._panelstatae;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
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
		// AUTOGEN OnLinegetMoney.ShowPanel
		this.ShowPanel(objs);
		this.panelstate = 1;
		return;
		// END-AUTOGEN
	}

	public override void HidePanel()
	{
		// AUTOGEN OnLinegetMoney.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xca);
		return;
		// END-AUTOGEN
	}

	public OnLinegetMoney()
	{
	}

	internal void _003COnInit_003Eb__6_0(string s)
	{
	}

	internal void _003COnInit_003Eb__6_1()
	{
	}

	internal void _003COnInit_003Eb__6_3()
	{
	}

	internal void _003COnInit_003Eb__6_4()
	{
	}

	internal void _003COnInit_003Eb__6_5()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__6_1()
	{
	}

	internal void _OnInit_b__6_3()
	{
	}

	internal void _OnInit_b__6_4()
	{
		// AUTOGEN OnLinegetMoney._OnInit_b__6_4
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		this.panelstate = 1;
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__6_5()
	{
		// AUTOGEN OnLinegetMoney._OnInit_b__6_5
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		this.panelstate = 2;
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
