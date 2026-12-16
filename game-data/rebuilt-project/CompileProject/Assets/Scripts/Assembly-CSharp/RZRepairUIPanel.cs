using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class RZRepairUIPanel : BasePanel
{

	public RectTransform smallGameGuideContent;

	public List<Transform> StartTrans;

	public GameObject TaskEff;

	public Transform TaskTrans;

	public GameObject EffObj;

	public Transform EffTrans;

	public Text TaskText;

	public Text wagesText;

	public Text kpiText;

	public Text[] ExplainTexts;

	public Button HelpBtn;

	public Button GuideCloseBtn;

	public Transform countdownTrans;

	public Image countdownImg;

	public Text countdownText;

	public Animator countdownAnima;

	public Button CloseBtn;

	public List<Text> checkTexts;

	public List<Image> checkImgs;

	public Color RightColor;

	public Color LightColor;

	public Color DarkColor;

	public Text NowTask;

	public Transform ComFrameTrans;

	public Animator comFrameAnima;

	public Button CFButton;

	public Text[] textComFeames;

	public Image ABtnLeft;

	public Image DBtnRight;

	public Sprite BtnLight;

	public Sprite BtnDrak;

	public Transform ProgressTrans;

	public Image ProgressImg;

	public Text ProgressText;

	public List<GameObject> toolObjs;

	public Transform ToolIconTrans;

	public Text operationText;

	public Transform operationTrans;

	public Transform checkTaskTrans;

	public SmallGameMouseFollow mouseCirFollow;

	public GameObject tooltipsObj;

	[HideInInspector]
	public bool isTime;

	internal int overtime;

	internal bool isOverTime;

	public Image MagnifiersImg;

	public Image HandImg;

	internal bool isTask;

	public override void ShowPanel(params object[] objs)
	{
		// AUTOGEN RZRepairUIPanel.ShowPanel
		this.ShowPanel(objs);
		this.ResetUI();
		return;
		// END-AUTOGEN
	}

	public void SetTrans(bool isShow)
	{
	}

	public void ShowExplainTexts(string word1, string word2)
	{
	}

	internal void ResetUI()
	{
		// AUTOGEN RZRepairUIPanel.ResetUI
		UnityEngine.GameObject lVar6 = default;
		SmallGameMouseFollow pSVar4 = default;
		UnityEngine.RectTransform pUVar1 = default;
		UnityEngine.UI.Image pUVar2 = default;
		UnityEngine.Transform pUVar3 = default;
		pUVar1 = this.smallGameGuideContent;
		UnityEngine.UI.LayoutRebuilder.ForceRebuildLayoutImmediate(pUVar1);
		pUVar2 = this.ABtnLeft;
		if (pUVar2 != null) {
			pUVar2.sprite = this.BtnDrak;
			pUVar2 = this.DBtnRight;
			if (pUVar2 != null) {
				pUVar2.sprite = this.BtnDrak;
				pUVar3 = this.ProgressTrans;
				if (pUVar3 != null) {
					lVar6 = pUVar3.gameObject;
					if (lVar6 != null) {
						lVar6.SetActive(false);
						pUVar3 = this.checkTaskTrans;
						if (pUVar3 != null) {
							lVar6 = pUVar3.gameObject;
							if (lVar6 != null) {
								lVar6.SetActive(false);
								this.isOverTime = false;
								this.isTask = false;
								this.isTime = false;
								pSVar4 = this.mouseCirFollow;
								if (pSVar4 != null) {
									pSVar4.isUpdate = true;
									pUVar2 = this.MagnifiersImg;
									if (pUVar2 != null) {
										pUVar2.enabled = false;
										pUVar2 = this.HandImg;
										if (pUVar2 != null) {
											pUVar2.enabled = false;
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

	internal void Update()
	{
		// AUTOGEN RZRepairUIPanel.Update
		if (this.isTime == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	public void ShowMouse(int cnt)
	{
	}

	public void ShowMouse()
	{
	}

	public void ShowTime(float time)
	{
	}

	internal void Loading()
	{
	}

	public void SetCountDownAnimaCom(bool isShow)
	{
		// AUTOGEN RZRepairUIPanel.SetCountDownAnimaCom
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.countdownAnima;
		pUVar1.enabled = Cv.B(isShow);
		return;
		// END-AUTOGEN
	}

	public void ShowOperation(string word)
	{
		// AUTOGEN RZRepairUIPanel.ShowOperation
		bool cVar3 = default;
		object lVar5 = default;
		UnityEngine.UI.Text pUVar1 = default;
		UnityEngine.Transform pUVar2 = default;
		pUVar1 = this.operationText;
		if (pUVar1 != null) {
			pUVar1.text = word;
			pUVar2 = this.operationTrans;
			if (pUVar2 != null) {
				lVar5 = pUVar2.gameObject;
				if (!Cv.Z(((UnityEngine.GameObject)lVar5))) {
					cVar3 = Cv.B(((UnityEngine.GameObject)lVar5).activeSelf);
					if (!cVar3) {
						pUVar2 = this.operationTrans;
						if (pUVar2 == null) {
							throw new System.NullReferenceException();
						}
						lVar5 = pUVar2.gameObject;
						if (Cv.Z(((UnityEngine.GameObject)lVar5))) {
							throw new System.NullReferenceException();
						}
						((UnityEngine.GameObject)lVar5).SetActive(true);
					}
					pUVar2 = this.operationTrans;
					if (pUVar2 != null) {
						lVar5 = pUVar2.GetComponent<UnityEngine.Animator>();
						if (!Cv.Z(((UnityEngine.Animator)lVar5))) {
							((UnityEngine.Animator)lVar5).Play("");
							return;
						}
					}
				}
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	public void CreateTool(int cnt, Transform targrt, Camera m_camera, Vector2 v2)
	{
	}

	public void ShowTool(bool isShow)
	{
	}

	public void Progress(float speed, string ordet)
	{
	}

	public void ProgressDelayDisappear()
	{
		// AUTOGEN RZRepairUIPanel.ProgressDelayDisappear
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.ProgressTrans;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void ShowCheckTaskText(string word, int cnt, int number, bool isAchieve = false)
	{
	}

	public void SetComFrame(string word, int cnt)
	{
	}

	public void ShowComFrameUI()
	{
	}

	public void ComFrameButtonOption(bool isShow)
	{
		// AUTOGEN RZRepairUIPanel.ComFrameButtonOption
		UnityEngine.UI.Button pUVar1 = default;
		pUVar1 = this.CFButton;
		pUVar1.enabled = Cv.B(isShow);
		return;
		// END-AUTOGEN
	}

	public void ResetCheckTask()
	{
	}

	public void ResetRepairTask()
	{
	}

	public void OnMouseDownLeft(bool isLight)
	{
		// AUTOGEN RZRepairUIPanel.OnMouseDownLeft
		UnityEngine.UI.Image pUVar1 = default;
		pUVar1 = this.ABtnLeft;
		if (isLight) {
			if (pUVar1 != null) {
				pUVar1.sprite = this.BtnLight;
				return;
			}
		} else
		if (pUVar1 != null) {
			pUVar1.sprite = this.BtnDrak;
			return;
		}
		// END-AUTOGEN
	}

	public void OnMouseDownRight(bool isLight)
	{
		// AUTOGEN RZRepairUIPanel.OnMouseDownRight
		UnityEngine.UI.Image pUVar1 = default;
		pUVar1 = this.DBtnRight;
		if (isLight) {
			if (pUVar1 != null) {
				pUVar1.sprite = this.BtnLight;
				return;
			}
		} else
		if (pUVar1 != null) {
			pUVar1.sprite = this.BtnDrak;
			return;
		}
		// END-AUTOGEN
	}

	public void ShowTask(int count, int number)
	{
	}

	public void ShowAddKPIAnima(int money, int addmoney)
	{
	}

	public RZRepairUIPanel()
	{
	}
}
