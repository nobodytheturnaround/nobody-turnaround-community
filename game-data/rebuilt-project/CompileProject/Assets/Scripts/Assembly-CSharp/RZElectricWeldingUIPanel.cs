using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class RZElectricWeldingUIPanel : BasePanel
{

	public RectTransform smallGameGuideContent;

	public List<Transform> StartTrans;

	public GameObject TaskEff;

	public Transform TaskTrans;

	public Button GuideCloseBtn;

	public Button HelpBtn;

	public Button CloseBtn;

	public Text[] ExplainTexts;

	public Transform countdownTrans;

	public Image countdownImg;

	public Text countdownText;

	public Animator countdownAnima;

	public Text wagesText;

	public Text kpiText;

	public Text TaskText;

	public Transform EffTrans;

	public GameObject EffObj;

	public Transform UpEff;

	public Transform DownEff;

	internal int overtime;

	internal bool isOverTime;

	public Color addColor;

	public Color subColor;

	public Image mouseCir;

	public SmallGameMouseFollow mouseCirFollow;

	public Image[] MouseImgs;

	public Image lCircleImg;

	public Image dCircleImg;

	public Sprite FLightSprite;

	public Sprite FDarkSprite;

	public GeneralUIFollow mouseFollow;

	public GameObject tooltipsObj;

	internal bool isTask;

	protected override void Start()
	{
		// AUTOGEN RZElectricWeldingUIPanel.Start
		object lVar6 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		PlayerDataSystem pPVar3 = default;
		PlayerDataModel pPVar4 = default;
		this.ResetUI();
		pFVar1 = FrameWork.GameManager.Instance;
		if ((((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_PlayerManager, pFVar2 != null))) && (Comma.Seq(pPVar3 = pFVar2.GetPlayerDataSystem, pPVar3 != null))) && (Comma.Seq(pPVar4 = pPVar3.model, pPVar4 != null))) {
			if (pPVar4.isisAssessmentMode == false) {
				return;
			}
			lVar6 = this.transform;
			if ((!Cv.Z(((UnityEngine.Transform)lVar6))) && (Comma.Seq(lVar6 = ((UnityEngine.Transform)lVar6).Find("JiXiao"), !Cv.Z(((UnityEngine.Transform)lVar6))))) {
				lVar6 = ((UnityEngine.Transform)lVar6).gameObject;
				if (!Cv.Z(((UnityEngine.GameObject)lVar6))) {
					((UnityEngine.GameObject)lVar6).SetActive(false);
					lVar6 = this.transform;
					if ((!Cv.Z(((UnityEngine.Transform)lVar6))) && (Comma.Seq(lVar6 = ((UnityEngine.Transform)lVar6).Find("JiChuGongZi"), !Cv.Z(((UnityEngine.Transform)lVar6))))) {
						lVar6 = ((UnityEngine.Transform)lVar6).gameObject;
						if (!Cv.Z(((UnityEngine.GameObject)lVar6))) {
							((UnityEngine.GameObject)lVar6).SetActive(false);
							lVar6 = this.transform;
							if ((!Cv.Z(((UnityEngine.Transform)lVar6))) && (Comma.Seq(lVar6 = ((UnityEngine.Transform)lVar6).Find("ExplainTexts0"), !Cv.Z(((UnityEngine.Transform)lVar6))))) {
								lVar6 = ((UnityEngine.Transform)lVar6).gameObject;
								if (!Cv.Z(((UnityEngine.GameObject)lVar6))) {
									((UnityEngine.GameObject)lVar6).SetActive(false);
									lVar6 = this.transform;
									if ((!Cv.Z(((UnityEngine.Transform)lVar6))) && (Comma.Seq(lVar6 = ((UnityEngine.Transform)lVar6).Find("ExplainTexts1"), !Cv.Z(((UnityEngine.Transform)lVar6))))) {
										lVar6 = ((UnityEngine.Transform)lVar6).gameObject;
										if (!Cv.Z(((UnityEngine.GameObject)lVar6))) {
											((UnityEngine.GameObject)lVar6).SetActive(false);
											return;
										}
									}
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void SetTrans(bool isShow)
	{
	}

	internal void ResetUI()
	{
		// AUTOGEN RZElectricWeldingUIPanel.ResetUI
		UnityEngine.GameObject lVar4 = default;
		UnityEngine.RectTransform pUVar1 = default;
		UnityEngine.UI.Image pUVar2 = default;
		pUVar1 = this.smallGameGuideContent;
		UnityEngine.UI.LayoutRebuilder.ForceRebuildLayoutImmediate(pUVar1);
		pUVar2 = this.mouseCir;
		if (pUVar2 != null) {
			pUVar2.enabled = false;
			this.ShowMouseUI(-1);
			pUVar2 = this.lCircleImg;
			if (pUVar2 != null) {
				lVar4 = pUVar2.gameObject;
				if (lVar4 != null) {
					lVar4.SetActive(false);
					pUVar2 = this.dCircleImg;
					if (pUVar2 != null) {
						lVar4 = pUVar2.gameObject;
						if (lVar4 != null) {
							lVar4.SetActive(true);
							return;
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void ShowExplainTexts(string word1, string word2)
	{
	}

	public void ShowMouseImg()
	{
		// AUTOGEN RZElectricWeldingUIPanel.ShowMouseImg
		bool cVar2 = default;
		UnityEngine.UI.Image pUVar1 = default;
		pUVar1 = this.mouseCir;
		if (pUVar1 == null) {
			throw new System.NullReferenceException();
		}
		cVar2 = Cv.B(pUVar1.enabled);
		if (!cVar2) {
			UnityEngine.Cursor.visible = false;
			pUVar1 = this.mouseCir;
			if (pUVar1 == null) {
				throw new System.NullReferenceException();
			}
			pUVar1.enabled = true;
		}
		return;
		// END-AUTOGEN
	}

	public void HideMouseImg()
	{
		// AUTOGEN RZElectricWeldingUIPanel.HideMouseImg
		bool cVar2 = default;
		UnityEngine.UI.Image pUVar1 = default;
		pUVar1 = this.mouseCir;
		if (pUVar1 == null) {
			throw new System.NullReferenceException();
		}
		cVar2 = Cv.B(pUVar1.enabled);
		if (cVar2) {
			UnityEngine.Cursor.visible = true;
			pUVar1 = this.mouseCir;
			if (pUVar1 == null) {
				throw new System.NullReferenceException();
			}
			pUVar1.enabled = false;
		}
		return;
		// END-AUTOGEN
	}

	public void ShowMouseUI(int cnt)
	{
	}

	public void ShowMouseCentre(bool isLight)
	{
		// AUTOGEN RZElectricWeldingUIPanel.ShowMouseCentre
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.UI.Image pUVar1 = default;
		pUVar1 = this.lCircleImg;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(Cv.B(isLight));
				pUVar1 = this.dCircleImg;
				if (pUVar1 != null) {
					lVar3 = pUVar1.gameObject;
					if (lVar3 != null) {
						lVar3.SetActive(Cv.B(!Cv.B(isLight)));
						if (isLight) {
							this.ShowMouseUI(-1);
						}
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void Update()
	{
		// AUTOGEN RZElectricWeldingUIPanel.Update
		ElectricWeldingGameManager pEVar1 = default;
		SmallGameMouseFollow pSVar2 = default;
		pEVar1 = ElectricWeldingGameManager.SP;
		if (pEVar1 != null) {
			if (pEVar1.enable != false) {
				this.Loading();
			}
			pSVar2 = this.mouseCirFollow;
			pEVar1 = ElectricWeldingGameManager.SP;
			if ((pEVar1 != null) && (pSVar2 != null)) {
				pSVar2.isUpdate = pEVar1.enable;
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	public void SetCountDownAnimaCom(bool isShow)
	{
	}

	public void ShowTask(int count, int number, int sum)
	{
	}

	public void ShowAddKPIAnima(float money, float addmoney)
	{
	}

	public RZElectricWeldingUIPanel()
	{
	}
}
