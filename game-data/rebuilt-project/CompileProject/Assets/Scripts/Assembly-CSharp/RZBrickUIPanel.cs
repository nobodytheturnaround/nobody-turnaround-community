using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class RZBrickUIPanel : BasePanel
{


	public RectTransform smallGameGuideContent;

	public List<Transform> StartTrans;

	public GameObject TaskEff;

	public Transform TaskTrans;

	public Button GuideCloseBtn;

	public Transform EffTrans;

	public GameObject EffObj;

	public Text wagesText;

	public Text kpiText;

	public BIKUIFollow PlayerUItrans;

	public Text getBrickCnt;

	public Image[] imagesBrick;

	public Transform countdownTrans;

	public Image countdownImg;

	public Text countdownText;

	public Animator countdownAnima;

	public Transform tipTrans;

	public Button CloseBtn;

	public Button HelpBtn;

	public string gameWinWord;

	public string gameLoseWord;

	public string gameCutWord;

	public BIKUIFollow PickUpTip;

	public BIKUIFollow PutDownTip;

	public Text TaskText;

	public RZBIKUIDemand[] UIDemands;

	public BIKUIFollow[] BIKSFollows;

	public Text LeftTip;

	public Transform playerTrans;

	public float initFloat;

	public Color countdownEndColor;

	public Color countdownStartColor;

	public float overtime;

	internal bool isShowCountdown;

	internal bool isOverTime;

	public GameObject tooltipsObj;

	internal bool isShow;

	internal bool isPickUp;

	internal bool isPutDown;

	internal bool isTask;

	internal int overTime;

	internal bool isStop;

	public override void ShowPanel(params object[] objs)
	{
		// AUTOGEN RZBrickUIPanel.ShowPanel
		this.ShowPanel(objs);
		this.ResetUI();
		return;
		// END-AUTOGEN
	}

	internal void ResetUI()
	{
	}

	public void ShowStartUIPanel()
	{
	}

	public void SetLeftText(int level)
	{
	}

	public void PlayerTips(bool _show)
	{
	}

	public void ShowBrickLight(int index)
	{
	}

	public void ShowIndexBrickLight(int index_uid, int index_i)
	{
	}

	public void HideBrickLight()
	{
	}

	public void CountImg(float time)
	{
	}

	public void ShowPickUpTip()
	{
	}

	public void HidePickUpTip()
	{
	}

	public void HidePutDownTip()
	{
	}

	public void ShowPutDownTip()
	{
	}

	public void ShowTask(int count)
	{
	}

	public void ShowAddKPIAnima(int money, int addmoney)
	{
	}

	public void HideAllPanel()
	{
		// AUTOGEN RZBrickUIPanel.HideAllPanel
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.tipTrans;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void HideCloseButton()
	{
		// AUTOGEN RZBrickUIPanel.HideCloseButton
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.UI.Button pUVar1 = default;
		pUVar1 = this.CloseBtn;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void ShowPlayerUIFollowInit(Transform playerTrans)
	{
		// AUTOGEN RZBrickUIPanel.ShowPlayerUIFollowInit
		UnityEngine.GameObject lVar3 = default;
		BIKUIFollow pBVar1 = default;
		pBVar1 = this.PickUpTip;
		if (pBVar1 != null) {
			pBVar1.Init(playerTrans);
			pBVar1 = this.PutDownTip;
			if (pBVar1 != null) {
				pBVar1.Init(playerTrans);
				pBVar1 = this.PlayerUItrans;
				if (pBVar1 != null) {
					pBVar1.Init(playerTrans);
					pBVar1 = this.PickUpTip;
					if (pBVar1 != null) {
						lVar3 = pBVar1.gameObject;
						if (lVar3 != null) {
							lVar3.SetActive(false);
							pBVar1 = this.PutDownTip;
							if (pBVar1 != null) {
								lVar3 = pBVar1.gameObject;
								if (lVar3 != null) {
									lVar3.SetActive(false);
									pBVar1 = this.PlayerUItrans;
									if (pBVar1 != null) {
										lVar3 = pBVar1.gameObject;
										if (lVar3 != null) {
											lVar3.SetActive(false);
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

	public void ShowPlayerUI(int cnt, int number, bool isShow)
	{
	}

	public void HidePlayerUI()
	{
		// AUTOGEN RZBrickUIPanel.HidePlayerUI
		object lVar3 = default;
		BIKUIFollow pBVar1 = default;
		pBVar1 = this.PlayerUItrans;
		if (pBVar1 != null) {
			lVar3 = pBVar1.transform;
			if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
				lVar3 = ((UnityEngine.Transform)lVar3).GetChild(0);
				if (!Cv.Z(((UnityEngine.Transform)lVar3))) {
					lVar3 = ((UnityEngine.Transform)lVar3).GetComponent<UnityEngine.Animator>();
					if (!Cv.Z(((UnityEngine.Animator)lVar3))) {
						((UnityEngine.Animator)lVar3).enabled = false;
						pBVar1 = this.PlayerUItrans;
						if (pBVar1 != null) {
							lVar3 = pBVar1.gameObject;
							if (!Cv.Z(((UnityEngine.GameObject)lVar3))) {
								((UnityEngine.GameObject)lVar3).SetActive(false);
								return;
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
		// AUTOGEN RZBrickUIPanel.Update
		BrickGameManager pBVar1 = default;
		pBVar1 = BrickGameManager.SP;
		if (pBVar1.enable == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	public void OnStop()
	{
		// AUTOGEN RZBrickUIPanel.OnStop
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
		// AUTOGEN RZBrickUIPanel.OnContinue
		UnityEngine.Animator pUVar1 = default;
		if (this.isStop != false) {
			pUVar1 = this.countdownAnima;
			pUVar1.enabled = true;
			this.isStop = false;
		}
		return;
		// END-AUTOGEN
	}

	public void HideCountdownAnima()
	{
		// AUTOGEN RZBrickUIPanel.HideCountdownAnima
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.countdownAnima;
		if (pUVar1 != null) {
			pUVar1.Play("");
			pUVar1 = this.countdownAnima;
			if (pUVar1 != null) {
				pUVar1.enabled = false;
				return;
			}
		}
		// END-AUTOGEN
	}

	public void SetBIKUIFollow(int index, Transform trans)
	{
	}

	public void HideBIKOKUI(int index)
	{
	}

	public void ShowBIKOKUI(int index)
	{
	}

	public void ReleaseSmallGame()
	{
		// AUTOGEN RZBrickUIPanel.ReleaseSmallGame
		BrickGameManager __this_00 = default;
		__this_00 = BrickGameManager.SP;
		__this_00.ReleaseSmallGame();
		return;
		// END-AUTOGEN
	}

	public RZBrickUIPanel()
	{
	}
}
