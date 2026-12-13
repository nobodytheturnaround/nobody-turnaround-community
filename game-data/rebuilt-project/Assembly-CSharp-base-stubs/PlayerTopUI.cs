using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class PlayerTopUI : BasePanel
{



	private Text topName;

	public Vector3 worldPosition;

	private DialogConf curDialogInfo;

	private NPCConf PCConf;

	private bool isshow;

	private bool isshowSmallGame;

	private Camera gameCam;

	private Camera uicamera;

	private Transform Canvas;

	private Button clickBtn;

	[HideInInspector]
	public string linkObjName;

	private GameObject linkObj;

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
	}

	public PlayerTopUI()
	{
	}

	private void _003CShowTakeOutTopUI_003Eb__16_0()
	{
	}

	private void _003CShowTryEatsgPanel_003Eb__17_0()
	{
	}

	private void _003CShowSendFlySmallGameGarbagePanel_003Eb__18_0()
	{
	}

	private void _003CShowHomePanel_003Eb__21_0()
	{
	}

	private void _003CShowPanel_003Eb__22_0()
	{
	}

	private void _003CSetTime_003Eb__24_0()
	{
	}
}
