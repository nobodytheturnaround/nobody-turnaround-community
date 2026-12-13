using System.Collections.Generic;
using FrameWork;
using SmallGame;
using TMPro;
using UnityEngine;
using UnityEngine.UI;

public class CalculatorUIPanel : BasePanel
{

	public List<Transform> StartTrans;

	public TextMeshProUGUI textm;

	public RectTransform smallGameGuideContent;

	public GameObject TaskEff;

	public Transform TaskTrans;

	public Transform NumButtonTrans;

	public Text[] ExplainTexts;

	public Button GuideCloseBtn;

	public Button HelpBtn;

	public Button CloseBtn;

	public Transform countdownTrans;

	public Image countdownImg;

	public Text countdownText;

	public Animator countdownAnima;

	public Text wagesText;

	public Text kpiText;

	public Text TaskText;

	public Transform EffTrans;

	public GameObject EffObj;

	public Color addColor;

	public Color subColor;

	public Transform CalculatorNumberContent;

	private List<CalculatorNumber> CalcNumberComs;

	public Transform[] JiaJianChengChu;

	public Transform DengYu;

	public Transform Dot;

	public Transform Minus;

	public Transform[] Permils;

	public Text DisplayText;

	public GameObject tooltipsObj;

	public float Gap;

	public int overtime;

	public Color errorColor;

	public Color rightColor;

	private CalculatorGameManager gameManager;

	public void SetTrans(bool isShow)
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public void SetCalcNumberToComs()
	{
	}

	public void ShowExplainText(string[] words)
	{
	}

	public void ShowAddKPIAnima(int money, int addmoney)
	{
	}

	public void ShowTask(int count, int number, float baseWages)
	{
	}

	public void SetCountdownText(float time)
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private string ScientificNotationToNormal(string str)
	{
		return null;
	}

	public void ShowDisplay(long intNum, double doubleNum, int intCnt, int doubleCnt)
	{
	}

	public void ShowMinus(bool isShow = true)
	{
	}

	public void ResetMinus()
	{
	}

	public void ShowDisplay(string word)
	{
	}

	public void ResetDot()
	{
	}

	public void ResetPermil()
	{
	}

	public void SetPermilPos(int cnt, int length)
	{
	}

	public void SetDotPos(int cnt)
	{
	}

	public void Init(CalculatorGameManager cg)
	{
	}

	public void ResetDengYu()
	{
	}

	public void ShowDengYu()
	{
	}

	public void ShowJJCC(int cnt)
	{
	}

	public void ResetDisplayText()
	{
	}

	public void SetDisplayText(string word)
	{
	}

	public void ResetJiaJianChengChu()
	{
	}

	public void InitCalcNumberCom(int cnt, CalcList cl, bool isRoll = false)
	{
	}

	public bool SetCalcNumberSumText(int count, double number)
	{
		return default;
	}

	public void ShowTip(int count)
	{
	}

	public void HideTip(int count)
	{
	}

	public CalculatorUIPanel()
	{
	}
}
