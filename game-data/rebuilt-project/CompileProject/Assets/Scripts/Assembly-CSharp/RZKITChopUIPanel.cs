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
		// AUTOGEN RZKITChopUIPanel.HideStartCutTips
		bool cVar2 = default;
		object lVar4 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.FoodCount_OperationTips;
		if (pUVar1 != null) {
			lVar4 = pUVar1.gameObject;
			if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
				((UnityEngine.GameObject)lVar4).SetActive(true);
				pUVar1 = this.FoodCount_OperationTips;
				if (pUVar1 != null) {
					lVar4 = pUVar1.GetComponent<UnityEngine.Animator>();
					cVar2 = Cv.B((((UnityEngine.Animator)lVar4) != null));
					if (cVar2) {
						if (Cv.Z(((UnityEngine.Animator)lVar4))) {
							throw new System.NullReferenceException();
						}
						((UnityEngine.Animator)lVar4).enabled = true;
						((UnityEngine.Animator)lVar4).Play("end");
					}
					pUVar1 = this.CutUpTwo_OperationTips;
					if (pUVar1 != null) {
						lVar4 = pUVar1.gameObject;
						if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
							((UnityEngine.GameObject)lVar4).SetActive(true);
							pUVar1 = this.CutUpTwo_OperationTips;
							if (pUVar1 != null) {
								lVar4 = pUVar1.GetComponent<UnityEngine.Animator>();
								cVar2 = Cv.B((((UnityEngine.Animator)lVar4) != null));
								if (cVar2) {
									if (Cv.Z(((UnityEngine.Animator)lVar4))) {
										throw new System.NullReferenceException();
									}
									((UnityEngine.Animator)lVar4).enabled = true;
									((UnityEngine.Animator)lVar4).Play("end");
								}
								return;
							}
						}
					}
				}
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	public void ShowPickUpTips()
	{
		// AUTOGEN RZKITChopUIPanel.ShowPickUpTips
		bool cVar2 = default;
		object lVar4 = default;
		UnityEngine.Transform pUVar1 = default;
		if (this.isPickUp != false) {
			return;
		}
		this.isPickUp = true;
		pUVar1 = this.PickUp_OperationTips;
		if (pUVar1 != null) {
			lVar4 = pUVar1.gameObject;
			if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
				((UnityEngine.GameObject)lVar4).SetActive(true);
				pUVar1 = this.PickUp_OperationTips;
				if (pUVar1 != null) {
					lVar4 = pUVar1.GetComponent<UnityEngine.Animator>();
					cVar2 = Cv.B((((UnityEngine.Animator)lVar4) != null));
					if (cVar2) {
						if (Cv.Z(((UnityEngine.Animator)lVar4))) {
							throw new System.NullReferenceException();
						}
						cVar2 = Cv.B(((UnityEngine.Animator)lVar4).enabled);
						if (!cVar2) {
							((UnityEngine.Animator)lVar4).enabled = true;
						}
						((UnityEngine.Animator)lVar4).Play("start");
					}
					return;
				}
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	public void HidePickUpTips()
	{
	}

	public void ShowPutDownTips()
	{
		// AUTOGEN RZKITChopUIPanel.ShowPutDownTips
		bool cVar2 = default;
		object lVar4 = default;
		UnityEngine.Transform pUVar1 = default;
		if (this.isPutDown != false) {
			return;
		}
		pUVar1 = this.PutDown_OperationTips;
		if (pUVar1 != null) {
			lVar4 = pUVar1.gameObject;
			if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
				((UnityEngine.GameObject)lVar4).SetActive(true);
				this.isPutDown = true;
				pUVar1 = this.PutDown_OperationTips;
				if (pUVar1 != null) {
					lVar4 = pUVar1.GetComponent<UnityEngine.Animator>();
					cVar2 = Cv.B((((UnityEngine.Animator)lVar4) != null));
					if (cVar2) {
						if (Cv.Z(((UnityEngine.Animator)lVar4))) {
							throw new System.NullReferenceException();
						}
						cVar2 = Cv.B(((UnityEngine.Animator)lVar4).enabled);
						if (!cVar2) {
							((UnityEngine.Animator)lVar4).enabled = true;
						}
						((UnityEngine.Animator)lVar4).Play("start");
					}
					return;
				}
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	public void HidePutDownTips()
	{
	}

	public void ShowDelTipUI()
	{
		// AUTOGEN RZKITChopUIPanel.ShowDelTipUI
		bool cVar3 = default;
		object lVar5 = default;
		UnityEngine.RectTransform pUVar1 = default;
		UnityEngine.Transform pUVar2 = default;
		pUVar1 = this.otherGuideContent;
		UnityEngine.UI.LayoutRebuilder.ForceRebuildLayoutImmediate(pUVar1);
		if (this.isDelDiscard != false) {
			return;
		}
		this.isDelDiscard = true;
		pUVar2 = this.delTipTrans;
		if (pUVar2 != null) {
			lVar5 = pUVar2.gameObject;
			if (!Cv.Z(((UnityEngine.GameObject)lVar5))) {
				((UnityEngine.GameObject)lVar5).SetActive(true);
				pUVar2 = this.delTipTrans;
				if (pUVar2 != null) {
					lVar5 = pUVar2.GetComponent<UnityEngine.Animator>();
					cVar3 = Cv.B((((UnityEngine.Animator)lVar5) != null));
					if (cVar3) {
						if (Cv.Z(((UnityEngine.Animator)lVar5))) {
							throw new System.NullReferenceException();
						}
						((UnityEngine.Animator)lVar5).enabled = true;
						((UnityEngine.Animator)lVar5).Play("start");
					}
					return;
				}
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	public void HideDelTipUI()
	{
	}

	public void ShowCutUpTips()
	{
		// AUTOGEN RZKITChopUIPanel.ShowCutUpTips
		bool cVar2 = default;
		object lVar4 = default;
		UnityEngine.Transform pUVar1 = default;
		if (this.isCutUp != false) {
			return;
		}
		this.isCutUp = true;
		pUVar1 = this.CutUp_OperationTips;
		if (pUVar1 != null) {
			lVar4 = pUVar1.gameObject;
			if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
				((UnityEngine.GameObject)lVar4).SetActive(true);
				pUVar1 = this.CutUp_OperationTips;
				if (pUVar1 != null) {
					lVar4 = pUVar1.GetComponent<UnityEngine.Animator>();
					cVar2 = Cv.B((((UnityEngine.Animator)lVar4) != null));
					if (cVar2) {
						if (Cv.Z(((UnityEngine.Animator)lVar4))) {
							throw new System.NullReferenceException();
						}
						cVar2 = Cv.B(((UnityEngine.Animator)lVar4).enabled);
						if (!cVar2) {
							((UnityEngine.Animator)lVar4).enabled = true;
						}
						((UnityEngine.Animator)lVar4).Play("start");
					}
					return;
				}
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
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
		// AUTOGEN RZKITChopUIPanel.AddScoreShowTipUI
		object lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.nextTipTrans;
		if (pUVar1 != null) {
			lVar3 = pUVar1.parent;
			if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
				lVar3 = ((UnityEngine.Transform)lVar3).GetComponent<UnityEngine.Animator>();
				if (!Cv.Z(((UnityEngine.Animator)lVar3))) {
					((UnityEngine.Animator)lVar3).enabled = false;
					pUVar1 = this.nowTipTrans;
					if (pUVar1 != null) {
						lVar3 = pUVar1.parent;
						if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
							lVar3 = ((UnityEngine.Transform)lVar3).GetComponent<UnityEngine.Animator>();
							if (!Cv.Z(((UnityEngine.Animator)lVar3))) {
								((UnityEngine.Animator)lVar3).enabled = true;
								((UnityEngine.Animator)lVar3).Play("Hide");
								return;
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void NowAniamtorEnd()
	{
		// AUTOGEN RZKITChopUIPanel.NowAniamtorEnd
		object lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.nextTipTrans;
		if (pUVar1 != null) {
			lVar3 = pUVar1.parent;
			if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
				lVar3 = ((UnityEngine.Transform)lVar3).GetComponent<UnityEngine.Animator>();
				if (!Cv.Z(((UnityEngine.Animator)lVar3))) {
					((UnityEngine.Animator)lVar3).enabled = true;
					((UnityEngine.Animator)lVar3).Play("Move");
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void NextAnimatorEnd()
	{
		// AUTOGEN RZKITChopUIPanel.NextAnimatorEnd
		KITChopGameManager __this_00 = default;
		object lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		__this_00 = KITChopGameManager.SP;
		if (__this_00 != null) {
			__this_00.GetVegetable();
			pUVar1 = this.nowTipTrans;
			if (pUVar1 != null) {
				lVar3 = pUVar1.parent;
				if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
					lVar3 = ((UnityEngine.Transform)lVar3).GetComponent<UnityEngine.Animator>();
					if (!Cv.Z(((UnityEngine.Animator)lVar3))) {
						((UnityEngine.Animator)lVar3).Play("Show");
						pUVar1 = this.nowTipTrans;
						if (pUVar1 != null) {
							lVar3 = pUVar1.parent;
							if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
								lVar3 = ((UnityEngine.Transform)lVar3).gameObject;
								if (!Cv.Z(((UnityEngine.GameObject)lVar3))) {
									((UnityEngine.GameObject)lVar3).SetActive(true);
									pUVar1 = this.nextTipTrans;
									if (pUVar1 != null) {
										lVar3 = pUVar1.parent;
										if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
											lVar3 = ((UnityEngine.Transform)lVar3).GetComponent<UnityEngine.Animator>();
											if (!Cv.Z(((UnityEngine.Animator)lVar3))) {
												((UnityEngine.Animator)lVar3).enabled = true;
												((UnityEngine.Animator)lVar3).Play("Show");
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
		// END-AUTOGEN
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
