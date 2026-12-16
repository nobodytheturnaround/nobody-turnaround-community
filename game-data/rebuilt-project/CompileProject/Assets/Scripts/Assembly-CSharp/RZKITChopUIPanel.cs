using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class RZKITChopUIPanel : BasePanel
{

	public RectTransform smallGameGuideContent;

	public RectTransform otherGuideContent;

	public List<Transform> StartTrans;

	public GameObject tooltipsObj;

	public GameObject TaskEff;

	public Transform TaskTrans;

	public Button GuideCloseBtn;

	public Button HelpBtn;

	public Sprite[] sprites;

	public Transform countdownTrans;

	public Image countdownImg;

	public Text countdownText;

	public Animator countdownAnima;

	public Text wagesText;

	public Text kpiText;

	public Text TaskText;

	public Text ExplainText;

	public Transform delTipTrans;

	public Transform TipParentTrans;

	public Transform nowTipTrans;

	public Transform nextTipTrans;

	public GameObject tipTextObj;

	public GameObject tipAddObj;

	public Transform EffTrans;

	public GameObject EffObj;

	public Color chooseColor;

	public Color unchooseColor;

	public Color getColor;

	public GeneralUIFollow[] ChoppingBorads;

	public Transform PickUp_OperationTips;

	public Transform PutDown_OperationTips;

	public Transform CutUp_OperationTips;

	public Transform FoodFollowTrans;

	public Transform FoodCount_OperationTips;

	public Transform CutUpTwo_OperationTips;

	public Text FoodCount_NumberText;

	public Button CloseBtn;

	internal bool isPickUp;

	internal bool isPutDown;

	internal bool isDelDiscard;

	internal bool isCutUp;

	public int overtime;

	internal bool isOverTime;

	internal bool isStop;

	internal bool isTask;

	protected override void Start()
	{
		// AUTOGEN RZKITChopUIPanel.Start
		this.SetTrans(Cv.B(false));
		this.ResetUI();
		return;
		// END-AUTOGEN
	}

	public void SetTrans(bool isShow)
	{
	}

	public void ResetUI()
	{
		// AUTOGEN RZKITChopUIPanel.ResetUI
		object lVar4 = default;
		UnityEngine.RectTransform pUVar1 = default;
		UnityEngine.Transform pUVar2 = default;
		pUVar1 = this.smallGameGuideContent;
		UnityEngine.UI.LayoutRebuilder.ForceRebuildLayoutImmediate(pUVar1);
		pUVar2 = this.delTipTrans;
		if (pUVar2 != null) {
			lVar4 = pUVar2.gameObject;
			if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
				((UnityEngine.GameObject)lVar4).SetActive(false);
				pUVar2 = this.nextTipTrans;
				if (pUVar2 != null) {
					lVar4 = pUVar2.parent;
					if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
						lVar4 = ((UnityEngine.Transform)lVar4).GetComponent<UnityEngine.Animator>();
						if (!Cv.Z(((UnityEngine.Animator)lVar4))) {
							((UnityEngine.Animator)lVar4).enabled = false;
							pUVar2 = this.nowTipTrans;
							if (pUVar2 != null) {
								lVar4 = pUVar2.parent;
								if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
									lVar4 = ((UnityEngine.Transform)lVar4).GetComponent<UnityEngine.Animator>();
									if (!Cv.Z(((UnityEngine.Animator)lVar4))) {
										((UnityEngine.Animator)lVar4).enabled = false;
										pUVar2 = this.FoodCount_OperationTips;
										if (pUVar2 != null) {
											lVar4 = pUVar2.gameObject;
											if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
												((UnityEngine.GameObject)lVar4).SetActive(false);
												pUVar2 = this.CutUpTwo_OperationTips;
												if (pUVar2 != null) {
													lVar4 = pUVar2.gameObject;
													if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
														((UnityEngine.GameObject)lVar4).SetActive(false);
														this.isPickUp = false;
														this.isPutDown = false;
														this.isDelDiscard = false;
														this.isCutUp = false;
														this.isOverTime = false;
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
				}
			}
		}
		// END-AUTOGEN
	}

	internal void Update()
	{
		// AUTOGEN RZKITChopUIPanel.Update
		KITChopGameManager pKVar1 = default;
		pKVar1 = KITChopGameManager.SP;
		if (pKVar1.enable == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	public void ShowInitTime(float time)
	{
	}

	internal void Loading()
	{
	}

	public void SetCountDownAnimaCom(bool isShow)
	{
		// AUTOGEN RZKITChopUIPanel.SetCountDownAnimaCom
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.countdownAnima;
		pUVar1.enabled = Cv.B(isShow);
		return;
		// END-AUTOGEN
	}

	public void OnStop()
	{
		// AUTOGEN RZKITChopUIPanel.OnStop
		bool cVar2 = default;
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.countdownAnima;
		if (pUVar1 == null) {
			throw new System.NullReferenceException();
		}
		cVar2 = Cv.B(pUVar1.enabled);
		if (cVar2) {
			pUVar1 = this.countdownAnima;
			if (pUVar1 == null) {
				throw new System.NullReferenceException();
			}
			pUVar1.enabled = false;
			this.isStop = true;
		}
		return;
		// END-AUTOGEN
	}

	public void OnContinue()
	{
		// AUTOGEN RZKITChopUIPanel.OnContinue
		UnityEngine.Animator pUVar1 = default;
		if (this.isStop != false) {
			pUVar1 = this.countdownAnima;
			pUVar1.enabled = true;
			this.isStop = false;
		}
		return;
		// END-AUTOGEN
	}

	public void HideCloseBtn()
	{
		// AUTOGEN RZKITChopUIPanel.HideCloseBtn
		UnityEngine.GameObject lVar4 = default;
		KITChopGameManager pKVar1 = default;
		UnityEngine.UI.Button pUVar2 = default;
		pKVar1 = KITChopGameManager.SP;
		if (pKVar1 != null) {
			pKVar1.unStop = false;
			pUVar2 = this.CloseBtn;
			if (pUVar2 != null) {
				lVar4 = pUVar2.gameObject;
				if (lVar4 != null) {
					lVar4.SetActive(false);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void ShowCloseBtn()
	{
		// AUTOGEN RZKITChopUIPanel.ShowCloseBtn
		UnityEngine.GameObject lVar4 = default;
		KITChopGameManager pKVar1 = default;
		UnityEngine.UI.Button pUVar2 = default;
		pKVar1 = KITChopGameManager.SP;
		if (pKVar1 != null) {
			pKVar1.unStop = true;
			pUVar2 = this.CloseBtn;
			if (pUVar2 != null) {
				lVar4 = pUVar2.gameObject;
				if (lVar4 != null) {
					lVar4.SetActive(true);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void HideTips()
	{
		// AUTOGEN RZKITChopUIPanel.HideTips
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.TipParentTrans;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void ShowTips()
	{
		// AUTOGEN RZKITChopUIPanel.ShowTips
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.TipParentTrans;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(true);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void SetTaskText(int count)
	{
	}

	public void ShowCurrentChooseFood(int index)
	{
	}

	public void ShowStartCutTips(int count)
	{
	}

	public void HideStartCutTips()
	{
	}

	public void ShowPickUpTips()
	{
	}

	public void HidePickUpTips()
	{
	}

	public void ShowPutDownTips()
	{
	}

	public void HidePutDownTips()
	{
	}

	public void ShowDelTipUI()
	{
	}

	public void HideDelTipUI()
	{
	}

	public void ShowCutUpTips()
	{
	}

	public void HideCutUpTips()
	{
	}

	public void DelNowAndNextTipTransChild()
	{
	}

	public void ShowNowTipText(string word, int id, int i)
	{
	}

	public void ShowNextTipText(string word, int id, int i)
	{
	}

	public void ShowGetFoodId(int foodid)
	{
	}

	public void ShowAddKPIAnima(int money, int addmoney)
	{
	}

	public void AddScoreShowTipUI()
	{
	}

	public void NowAniamtorEnd()
	{
	}

	public void NextAnimatorEnd()
	{
	}

	public void ShowFollowChop(int count)
	{
		// AUTOGEN RZKITChopUIPanel.ShowFollowChop
		this._showFollowChop(count);
		return;
		// END-AUTOGEN
	}

	internal void _showFollowChop(int index)
	{
	}

	public void HideFollowChop(int index)
	{
	}

	public RZKITChopUIPanel()
	{
	}
}
