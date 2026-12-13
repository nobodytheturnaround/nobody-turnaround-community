using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class RZDoormanUIPanel : BasePanel
{




	public RectTransform smallGameGuideContent;

	public List<Transform> StartTrans;

	public GameObject TaskEff;

	public Transform TaskTrans;

	public Button HelpBtn;

	public Button GuideCloseBtn;

	public Transform tipTrans;

	public Text tipTime;

	public UIFollowCom followCom;

	public Image BlankScreen;

	public Text GoodText;

	public GameObject GoodTips;

	public Transform GoodTipsTrans;

	public Text ScoreText;

	public Text MissText;

	public Transform GetFGoodTrans;

	public Animator GetFGoodAnima;

	public Transform GetFMissTrans;

	public Animator GetFMissAnima;

	public RZNPCContentSay npccsay;

	public Button CloseBtn;

	public GameObject EffObj;

	public Transform EffTrans;

	public Transform noticeTrans;

	public Text countdownText;

	public Image countdownImg;

	public Text wagesText;

	public Text kpiText;

	public Text TaskText;

	public Text timeText;

	public Button subBtn;

	public Button addBtn;

	public Button nextBtn;

	public Button cancelBtn;

	public Animator countdownAnima;

	public Color EndColor;

	public Color StartColor;

	private int overtime;

	private int timeValMax;

	private int timeVal;

	private bool isShowCountdown;

	public GameObject tooltipsObj;

	private bool isOverTime;

	private bool isTask;

	public override void ShowPanel(params object[] objs)
	{
	}

	protected override void Start()
	{
	}

	public void SetStartTrans(bool isShow)
	{
	}

	private void SetTimeValue(int val)
	{
	}

	public void SetCountdown(bool isTrue)
	{
	}

	private void ResetUI()
	{
	}

	private void Update()
	{
	}

	public void EndUI()
	{
	}

	private void Loading()
	{
	}

	public void SetCountDownAnimaCom(bool isShow)
	{
	}

	public void ShowNPCContentSay(string word, Vector3 pos)
	{
	}

	private void Countdown()
	{
	}

	public void ShowTask(int count, int number)
	{
	}

	public void ShowGoodTips(string word = "")
	{
	}

	public void ShowAddKPIAnima(float money, int addmoney)
	{
	}

	public void ShowDelKPIAnima(float money, int delmoney)
	{
	}

	public void SetLeftText(int level)
	{
	}

	public void ReleaseSmallGame()
	{
	}

	private void ResetBlankScreen()
	{
	}

	public void ShowSleepNotice(int val)
	{
	}

	private void obf5_1()
	{
	}

	private void SubTo()
	{
	}

	private void NextBtn()
	{
	}

	private void CancelBtn()
	{
	}

	public void ShowTipFollow(Transform _trans, UnityAction action)
	{
	}

	private IEnumerator DelayShowFollowCom()
	{
		return null;
	}

	public void HideTipFollow()
	{
	}

	public void ShowGoodUI()
	{
	}

	public void ShowMissUI()
	{
	}

	public void ShowEndUIPanel(bool isWin)
	{
	}

	public void ShowWinUIPanel()
	{
	}

	public RZDoormanUIPanel()
	{
	}
}
