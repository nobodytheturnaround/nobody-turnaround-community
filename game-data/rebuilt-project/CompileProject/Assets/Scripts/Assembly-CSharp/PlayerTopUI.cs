using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class PlayerTopUI : BasePanel
{



	internal Text topName;

	public Vector3 worldPosition;

	internal DialogConf curDialogInfo;

	internal NPCConf PCConf;

	internal bool isshow;

	internal bool isshowSmallGame;

	internal Camera gameCam;

	internal Camera uicamera;

	internal Transform Canvas;

	internal Button clickBtn;

	[HideInInspector]
	public string linkObjName;

	internal GameObject linkObj;

	public int totaltime;

	protected override void OnAwake()
	{
	}

	public void ReShow()
	{
	}

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public void ShowTakeOutTopUI(params object[] objs)
	{
	}

	public void ShowTryEatsgPanel(params object[] objs)
	{
	}

	public void ShowSendFlySmallGameGarbagePanel(params object[] objs)
	{
	}

	public void ShowPickUPPanel(params object[] objs)
	{
	}

	public void ShowUIPanel(params object[] objs)
	{
	}

	public void ShowHomePanel(params object[] objs)
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void SetTime()
	{
	}

	public void Update()
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN PlayerTopUI.HidePanel
		this.HidePanel();
		this.isshow = false;
		this.isshowSmallGame = false;
		return;
		// END-AUTOGEN
	}

	public PlayerTopUI()
	{
	}

	internal void _003CShowTakeOutTopUI_003Eb__16_0()
	{
	}

	internal void _003CShowTryEatsgPanel_003Eb__17_0()
	{
	}

	internal void _003CShowSendFlySmallGameGarbagePanel_003Eb__18_0()
	{
	}

	internal void _003CShowHomePanel_003Eb__21_0()
	{
	}

	internal void _003CShowPanel_003Eb__22_0()
	{
	}

	internal void _003CSetTime_003Eb__24_0()
	{
	}
}
