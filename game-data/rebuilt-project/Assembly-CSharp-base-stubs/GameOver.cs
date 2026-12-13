using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class GameOver : BasePanel
{



	public GameObject optionOneSucc;

	public GameObject optionOneFail;

	public GameObject optionTowSucc;

	public GameObject optionTowFail;

	public GameObject optionTowPerfec;

	public GameObject optionTreeSucc;

	public GameObject optionTreeFail;

	public Image mask;

	public Button exitBtn;

	public Transform starDiTrans;

	public Transform starShowTrans;

	public GameObject unlock1;

	public GameObject unlock2;

	public GameObject unlock3;

	private bool isAch;

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void ShowStar(int starCount, GameObject obj, string storyName)
	{
	}

	public GameOver()
	{
	}

	private void _003CShowPanel_003Eb__18_0()
	{
	}

	private void _003CShowPanel_003Eb__18_1()
	{
	}
}
