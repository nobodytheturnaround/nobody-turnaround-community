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

	internal List<CalculatorNumber> CalcNumberComs;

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

	internal CalculatorGameManager gameManager;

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

	internal void Update()
	{
		// AUTOGEN CalculatorUIPanel.Update
		bool cVar2 = default;
		CalculatorGameManager pCVar1 = default;
		pCVar1 = this.gameManager;
		cVar2 = Cv.B((pCVar1 != null));
		if (cVar2) {
			pCVar1 = this.gameManager;
			if (pCVar1._IsEnable != false) {
				this.Loading();
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
		// AUTOGEN CalculatorUIPanel.ShowPanel
		UnityEngine.RectTransform pUVar1 = default;
		this.ShowPanel(objs);
		pUVar1 = this.smallGameGuideContent;
		UnityEngine.UI.LayoutRebuilder.ForceRebuildLayoutImmediate(pUVar1);
		return;
		// END-AUTOGEN
	}

	internal string ScientificNotationToNormal(string str)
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
		// AUTOGEN CalculatorUIPanel.ResetMinus
		this.ShowMinus(false);
		return;
		// END-AUTOGEN
	}

	public void ShowDisplay(string word)
	{
	}

	public void ResetDot()
	{
		// AUTOGEN CalculatorUIPanel.ResetDot
		this.SetDotPos(0);
		return;
		// END-AUTOGEN
	}

	public void ResetPermil()
	{
		// AUTOGEN CalculatorUIPanel.ResetPermil
		this.SetPermilPos(0, 0);
		return;
		// END-AUTOGEN
	}

	public void SetPermilPos(int cnt, int length)
	{
	}

	public void SetDotPos(int cnt)
	{
	}

	public void Init(CalculatorGameManager cg)
	{
		// AUTOGEN CalculatorUIPanel.Init
		this.gameManager = cg;
		this.SetCalcNumberToComs();
		return;
		// END-AUTOGEN
	}

	public void ResetDengYu()
	{
		// AUTOGEN CalculatorUIPanel.ResetDengYu
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.DengYu;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void ShowDengYu()
	{
		// AUTOGEN CalculatorUIPanel.ShowDengYu
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.DengYu;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(true);
				this.ShowJJCC(-1);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void ShowJJCC(int cnt)
	{
	}

	public void ResetDisplayText()
	{
		// AUTOGEN CalculatorUIPanel.ResetDisplayText
		UnityEngine.UI.Text pUVar1 = default;
		pUVar1 = this.DisplayText;
		pUVar1.text = "0";
		return;
		// END-AUTOGEN
	}

	public void SetDisplayText(string word)
	{
		// AUTOGEN CalculatorUIPanel.SetDisplayText
		UnityEngine.UI.Text pUVar1 = default;
		pUVar1 = this.DisplayText;
		pUVar1.text = word;
		return;
		// END-AUTOGEN
	}

	public void ResetJiaJianChengChu()
	{
		// AUTOGEN CalculatorUIPanel.ResetJiaJianChengChu
		this.ShowJJCC(-1);
		return;
		// END-AUTOGEN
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
