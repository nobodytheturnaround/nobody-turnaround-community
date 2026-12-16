using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;

public partial class GasStationPanel : BasePanel
{

	internal GasStationPanelViewCom viewCom;

	public Animator at;

	public AudioSource audio;

	internal CarInfo mycar;

	internal bool isAdd;

	internal float preFramePrice;

	internal float mymoneyValue;

	internal float timetemp;

	internal float obf6_1;

	internal bool isUI;

	public override void OnInit()
	{
		// AUTOGEN GasStationPanel.OnInit
		UnityEngine.Animator pUVar1 = default;
		UnityEngine.AudioSource pUVar2 = default;
		this.OnInit();
		pUVar1 = this.at;
		if (pUVar1 != null) {
			pUVar1.enabled = false;
			pUVar2 = this.audio;
			if (pUVar2 != null) {
				pUVar2.enabled = false;
				return;
			}
		}
		// END-AUTOGEN
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN GasStationPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		this.isUI = false;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xb0);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void Update()
	{
	}

	public GasStationPanel()
	{
	}

	internal void _003COnWillShowPanel_003Eb__4_0()
	{
	}

	internal void _003COnWillShowPanel_003Eb__4_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnWillShowPanel_b__4_0()
	{
		// AUTOGEN GasStationPanel._OnWillShowPanel_b__4_0
		this.isUI = true;
		return;
		// END-AUTOGEN
	}

	internal void _OnWillShowPanel_b__4_1()
	{
		// AUTOGEN GasStationPanel._OnWillShowPanel_b__4_1
		this.isUI = false;
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
