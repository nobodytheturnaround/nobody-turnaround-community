using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;

public class TransitionShotPanel : BasePanel
{


	public GameObject BlackObj;

	protected override void OnWillShowPanel()
	{
		// AUTOGEN TransitionShotPanel.OnWillShowPanel
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.BlackObj;
		pUVar1.SetActive(false);
		return;
		// END-AUTOGEN
	}

	public override void HidePanel()
	{
		// AUTOGEN TransitionShotPanel.HidePanel
		this.HidePanel();
		return;
		// END-AUTOGEN
	}

	public override void OnInit()
	{
		// AUTOGEN TransitionShotPanel.OnInit
		this.OnInit();
		this.panelType = (FrameWork.PanelType)(2);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public TransitionShotPanel()
	{
	}
}
