using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class ScratchcardPanel : BasePanel
{


	public Text WinnumTxt;

	public Button closeBtn;

	public UIEraser Eraser;

	private int winnum;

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

	private int totalpricenum;

	private Dictionary<int, int> totalnumDic;

	[HideInInspector]
	public bool isOver;

	public GameObject winObj;

	public Text winTxt;

	public GameObject failObj;

	private List<GameObject> winnumSelectList;

	public Button restartBtn;

	private CCancellationToken ctx;

	public void ReStartGame()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	private void SetSuijijine(Text t)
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

	private void _003COnInit_003Eb__25_0()
	{
	}

	private void _003COnInit_003Eb__25_1()
	{
	}
}
