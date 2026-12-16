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
		// AUTOGEN RZSteelUIPanel.ShowTip
		UnityEngine.GameObject lVar4 = default;
		UnityEngine.Animator pUVar1 = default;
		UnityEngine.Transform pUVar2 = default;
		pUVar1 = this.CutGoodAnima;
		if (pUVar1 != null) {
			pUVar1.enabled = true;
			pUVar1 = this.CutGoodAnima;
			if (pUVar1 != null) {
				pUVar1.Play("");
				pUVar2 = this.CutGoodTrans;
				if (pUVar2 != null) {
					lVar4 = pUVar2.gameObject;
					if (lVar4 != null) {
						lVar4.SetActive(true);
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void ShowMissTip()
	{
		// AUTOGEN RZSteelUIPanel.ShowMissTip
		object lVar2 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.CutMissTrans;
		if (pUVar1 != null) {
			lVar2 = pUVar1.GetComponent<UnityEngine.Animator>();
			if (!Cv.Z(((UnityEngine.Animator)lVar2))) {
				((UnityEngine.Animator)lVar2).enabled = true;
				((UnityEngine.Animator)lVar2).Play("");
				pUVar1 = this.CutMissTrans;
				if (pUVar1 != null) {
					lVar2 = pUVar1.gameObject;
					if (!Cv.Z(((UnityEngine.GameObject)lVar2))) {
						((UnityEngine.GameObject)lVar2).SetActive(true);
						return;
					}
				}
			}
		}
		// END-AUTOGEN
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
