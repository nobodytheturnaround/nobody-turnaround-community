using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using DG.Tweening;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class MenuPanel : BasePanel
{



	public Button newgameBtn;

	public Button setBtn;

	public Button ProductionstaffBtn;

	public Button quitBtn;

	internal PlayerConf Conf;

	public Transform buttonParent;

	public Animator at;

	public OffestBg Offest;

	public Text versionTxt;

	public Button addwishBtn;

	public Button feedbackBtn;

	public FeedbackPanel feedbackPanel;

	internal Tweener tw;

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN MenuPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xb);
		return;
		// END-AUTOGEN
	}

	public override void OnInit()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal bool CheckisTimeOut()
	{
		return default;
	}

	internal void InclusionFailure()
	{
	}

	internal void NewGame()
	{
	}

	public MenuPanel()
	{
	}

	internal void _003COnInit_003Eb__14_0()
	{
	}

	internal void _003CShowPanel_003Eb__16_0()
	{
	}

	internal void _003CShowPanel_003Eb__16_1()
	{
	}

	internal void _003CShowPanel_003Eb__16_2()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__14_0()
	{
	}

	internal void _ShowPanel_b__16_0()
	{
		// AUTOGEN MenuPanel._ShowPanel_b__16_0
		OffestBg pOVar2 = default;
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.at;
		if (pUVar1 != null) {
			pUVar1.enabled = false;
			pOVar2 = this.Offest;
			if (pOVar2 != null) {
				pOVar2.enabled = true;
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _ShowPanel_b__16_1()
	{
	}

	internal void _ShowPanel_b__16_2()
	{
	}

	// LAMBDAGEN-END

}
