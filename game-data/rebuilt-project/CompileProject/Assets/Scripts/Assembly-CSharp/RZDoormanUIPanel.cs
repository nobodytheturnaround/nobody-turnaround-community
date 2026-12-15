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

	internal int overtime;

	internal int timeValMax;

	internal int timeVal;

	internal bool isShowCountdown;

	public GameObject tooltipsObj;

	internal bool isOverTime;

	internal bool isTask;

	public override void ShowPanel(params object[] objs)
	{
		// AUTOGEN RZDoormanUIPanel.ShowPanel
		this.ShowPanel(objs);
		this.ResetUI();
		return;
		// END-AUTOGEN
	}

	protected override void Start()
	{
	}

	public void SetStartTrans(bool isShow)
	{
	}

	internal void SetTimeValue(int val)
	{
		// AUTOGEN RZDoormanUIPanel.SetTimeValue
		this.timeValMax = val;
		this.timeVal = 4;
		return;
		// END-AUTOGEN
	}

	public void SetCountdown(bool isTrue)
	{
		// AUTOGEN RZDoormanUIPanel.SetCountdown
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.tipTrans;
		this.isShowCountdown = isTrue;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(Cv.B(isTrue));
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void ResetUI()
	{
	}

	internal void Update()
	{
	}

	public void EndUI()
	{
		// AUTOGEN RZDoormanUIPanel.EndUI
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.countdownAnima;
		this.isOverTime = false;
		pUVar1.enabled = false;
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	public void SetCountDownAnimaCom(bool isShow)
	{
		// AUTOGEN RZDoormanUIPanel.SetCountDownAnimaCom
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.countdownAnima;
		pUVar1.enabled = Cv.B(isShow);
		return;
		// END-AUTOGEN
	}

	public void ShowNPCContentSay(string word, Vector3 pos)
	{
	}

	internal void Countdown()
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

	internal void ResetBlankScreen()
	{
	}

	public void ShowSleepNotice(int val)
	{
	}

	internal void obf5_1()
	{
	}

	internal void SubTo()
	{
	}

	internal void NextBtn()
	{
	}

	internal void CancelBtn()
	{
		// AUTOGEN RZDoormanUIPanel.CancelBtn
		DoormanGameManager __this_00 = default;
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.noticeTrans;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				__this_00 = DoormanGameManager.SP;
				if (__this_00 != null) {
					__this_00.SceneContinue(0.0f);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void ShowTipFollow(Transform _trans, UnityAction action)
	{
	}

	internal IEnumerator DelayShowFollowCom()
	{
		return null;
	}

	public void HideTipFollow()
	{
		// AUTOGEN RZDoormanUIPanel.HideTipFollow
		UnityEngine.GameObject lVar3 = default;
		UIFollowCom pUVar1 = default;
		pUVar1 = this.followCom;
		if (pUVar1 != null) {
			pUVar1.isUpdate = false;
			pUVar1 = this.followCom;
			if (pUVar1 != null) {
				lVar3 = pUVar1.gameObject;
				if (lVar3 != null) {
					lVar3.SetActive(false);
					return;
				}
			}
		}
		// END-AUTOGEN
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
