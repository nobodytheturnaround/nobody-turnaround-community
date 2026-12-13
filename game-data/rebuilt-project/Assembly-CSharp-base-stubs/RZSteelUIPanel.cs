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

	private int overtime;

	public GameObject tooltipsObj;

	private bool isOverTime;

	private bool isTask;

	public override void ShowPanel(params object[] objs)
	{
	}

	public void Init()
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	public void SetCountDownAnimaCom(bool isShow)
	{
	}

	public void EndUI()
	{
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
