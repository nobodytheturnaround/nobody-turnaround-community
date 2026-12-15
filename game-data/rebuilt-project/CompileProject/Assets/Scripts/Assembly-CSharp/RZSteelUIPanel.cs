using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class RZSteelUIPanel : BasePanel
{

	public RectTransform smallGameGuideContent;

	public List<Transform> StartTrans;

	public GameObject TaskEff;

	public Transform TaskTrans;

	public Button GuideCloseBtn;

	public Button HelpBtn;

	public Transform EffTrans;

	public GameObject EffObj;

	public Text ScoreText;

	public Text MissText;

	public Transform CutMissTrans;

	public Transform CutGoodTrans;

	public Animator CutGoodAnima;

	public Text CutGoodWord;

	public Text[] ExplainTexts;

	public Transform countdownTrans;

	public Image countdownImg;

	public Text countdownText;

	public Animator countdownAnima;

	public Text TaskText;

	public Text wagesText;

	public Text kpiText;

	public Color AddMoneyColor;

	public Color SubMoneyColor;

	public Button CloseBtn;

	internal int overtime;

	public GameObject tooltipsObj;

	internal bool isOverTime;

	internal bool isTask;

	public override void ShowPanel(params object[] objs)
	{
		// AUTOGEN RZSteelUIPanel.ShowPanel
		this.ShowPanel(objs);
		this.Init();
		return;
		// END-AUTOGEN
	}

	public void Init()
	{
	}

	internal void Update()
	{
		// AUTOGEN RZSteelUIPanel.Update
		RZSteelManager pRVar1 = default;
		pRVar1 = RZSteelManager.SP;
		if (pRVar1.enable == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	public void SetCountDownAnimaCom(bool isShow)
	{
		// AUTOGEN RZSteelUIPanel.SetCountDownAnimaCom
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.countdownAnima;
		pUVar1.enabled = Cv.B(isShow);
		return;
		// END-AUTOGEN
	}

	public void EndUI()
	{
		// AUTOGEN RZSteelUIPanel.EndUI
		UnityEngine.UI.Text pUVar1 = default;
		UnityEngine.Animator pUVar2 = default;
		pUVar1 = this.countdownText;
		if (pUVar1 != null) {
			pUVar1.text = "0";
			this.isOverTime = false;
			pUVar2 = this.countdownAnima;
			if (pUVar2 != null) {
				pUVar2.enabled = false;
				return;
			}
		}
		// END-AUTOGEN
	}

	public void ShowStartTrans(bool isShow)
	{
	}

	public void ShowScoreText(int count)
	{
	}

	public void ShowMissText(int miss)
	{
	}

	public void ShowTip()
	{
	}

	public void ShowMissTip()
	{
	}

	public void ShowTask(int count)
	{
	}

	public void ShowAddKPIAnima(int money, int addmoney)
	{
	}

	public RZSteelUIPanel()
	{
	}
}
