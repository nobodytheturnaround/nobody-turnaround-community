using System;
using FrameWork;
using UnityEngine.Events;

public class OnLinegetMoney : BasePanel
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
}
