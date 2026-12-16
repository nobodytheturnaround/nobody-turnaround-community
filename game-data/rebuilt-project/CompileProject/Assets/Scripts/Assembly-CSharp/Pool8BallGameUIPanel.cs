using System.Collections.Generic;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class Pool8BallGameUIPanel : BasePanel
{


	internal string helpWord;

	public List<Transform> StartTrans;

	public Button CloseBtn;

	public Button HelpBtn;

	public Transform HelpText;

	public Text HelpTipText;

	public Transform KeyboardTipText;

	public Transform MouseTipText;

	public RectTransform mouseRect;

	public Sprite[] ballsImg;

	public Transform ballPic;

	public Transform EffTrans;

	public GameObject EffObj;

	public Text CountinueDownText;

	public Image CtDownImg;

	public Text EmotionText;

	public Text ScoreText;

	public Transform settlementTrans;

	public Button settlementBtn;

	public Animator settlementAnima;

	public Text MissNumberText;

	public Text HitNumberText;

	public Text ClickNumberText;

	public Color StartColor;

	public Color EndColor;

	internal List<Transform> balls;

	public Text TipsText;

	public Transform StartTipsPanel;

	public Animator TipsAnimator;

	internal bool isChangeColor;

	internal bool isShowAnimator;

	internal bool isOver;

	internal UnityEvent TipEndEvent;

	public Transform BlackTrans;

	public Animator blackAim;

	public override void ShowPanel(params object[] objs)
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN Pool8BallGameUIPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x83);
		return;
		// END-AUTOGEN
	}

	public void ResetUI()
	{
	}

	public void ShowTip(bool isKeyboard)
	{
		// AUTOGEN Pool8BallGameUIPanel.ShowTip
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.KeyboardTipText;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(Cv.B(isKeyboard));
				pUVar1 = this.MouseTipText;
				if (pUVar1 != null) {
					lVar3 = pUVar1.gameObject;
					if (lVar3 != null) {
						lVar3.SetActive(Cv.B(!Cv.B(isKeyboard)));
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void SetTrans(bool isShow)
	{
	}

	public void ShowBallPic(int _targetID)
	{
	}

	public void ShowHelpPanel()
	{
	}

	internal void obf13_1()
	{
	}

	public void UIResetBallTrans()
	{
	}

	public void HideOrShowBallPic(int _id, bool isShow = false)
	{
	}

	public void ShowAddKPIAnima(int money, int addmoney)
	{
	}

	public void ShowScoreUI(int number)
	{
	}

	internal void Update()
	{
		// AUTOGEN Pool8BallGameUIPanel.Update
		PoolGameManager pPVar1 = default;
		pPVar1 = PoolGameManager.SP;
		if (pPVar1.isenable == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	public void AimStop()
	{
		// AUTOGEN Pool8BallGameUIPanel.AimStop
		object lVar3 = default;
		UnityEngine.UI.Text pUVar1 = default;
		pUVar1 = this.CountinueDownText;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (!Cv.Z(((UnityEngine.GameObject)lVar3))) {
				lVar3 = ((UnityEngine.GameObject)lVar3).GetComponent<UnityEngine.Animator>();
				if (!Cv.Z(((UnityEngine.Animator)lVar3))) {
					((UnityEngine.Animator)lVar3).Play("");
					((UnityEngine.Animator)lVar3).enabled = false;
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	internal void ChangeColour(Image img, Text text)
	{
	}

	internal void ShowNumberAnimator()
	{
		// AUTOGEN Pool8BallGameUIPanel.ShowNumberAnimator
		object lVar3 = default;
		UnityEngine.UI.Text pUVar1 = default;
		if (this.isShowAnimator != false) {
			return;
		}
		this.isShowAnimator = true;
		pUVar1 = this.CountinueDownText;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if ((!Cv.Z(((UnityEngine.GameObject)lVar3))) && (Comma.Seq(lVar3 = ((UnityEngine.GameObject)lVar3).GetComponent<UnityEngine.Animator>(), !Cv.Z(((UnityEngine.Animator)lVar3))))) {
				((UnityEngine.Animator)lVar3).Play("");
				((UnityEngine.Animator)lVar3).enabled = true;
				return;
			}
		}
		// END-AUTOGEN
	}

	public void HideNumberAnimator()
	{
		// AUTOGEN Pool8BallGameUIPanel.HideNumberAnimator
		object lVar3 = default;
		UnityEngine.UI.Text pUVar1 = default;
		pUVar1 = this.CountinueDownText;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (!Cv.Z(((UnityEngine.GameObject)lVar3))) {
				lVar3 = ((UnityEngine.GameObject)lVar3).GetComponent<UnityEngine.Animator>();
				if (!Cv.Z(((UnityEngine.Animator)lVar3))) {
					((UnityEngine.Animator)lVar3).enabled = false;
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void ShowSettlementPanel(int hitnum, int missnum, int emotionnum, int hitnumber)
	{
	}

	internal void UIOver()
	{
		// AUTOGEN Pool8BallGameUIPanel.UIOver
		PoolGameManager __this_00 = default;
		if (this.isOver != false) {
			return;
		}
		this.isOver = true;
		__this_00 = PoolGameManager.SP;
		__this_00.GameOver();
		return;
		// END-AUTOGEN
	}

	public void ShowTipPanel(string tips, UnityAction action = default)
	{
	}

	public void ShowBlackTrans()
	{
	}

	public void ShowBlackAim()
	{
	}

	public void HideBlackTrans()
	{
	}

	public Pool8BallGameUIPanel()
	{
	}
}
