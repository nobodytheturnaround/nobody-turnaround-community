using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class ScratchcardPanel : BasePanel
{


	public Text WinnumTxt;

	public Button closeBtn;

	public UIEraser Eraser;

	internal int winnum;

	public Text[] ershi;

	public Text[] sanshi;

	public Text[] wushi;

	public Text[] yibai;

	public Text[] erbai;

	public Text[] wubai;

	public Text[] yiqian;

	public Text[] yiwan;

	public Text[] shiwan;

	public Text[] yibaiwan;

	internal int totalpricenum;

	internal Dictionary<int, int> totalnumDic;

	[HideInInspector]
	public bool isOver;

	public GameObject winObj;

	public Text winTxt;

	public GameObject failObj;

	internal List<GameObject> winnumSelectList;

	public Button restartBtn;

	internal CCancellationToken ctx;

	public void ReStartGame()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	internal void SetSuijijine(Text t)
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void GameOver()
	{
	}

	public ScratchcardPanel()
	{
	}

	internal void _003COnInit_003Eb__25_0()
	{
	}

	internal void _003COnInit_003Eb__25_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__25_0()
	{
		// AUTOGEN ScratchcardPanel._OnInit_b__25_0
		this.ReStartGame();
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__25_1()
	{
	}

	// LAMBDAGEN-END

}
