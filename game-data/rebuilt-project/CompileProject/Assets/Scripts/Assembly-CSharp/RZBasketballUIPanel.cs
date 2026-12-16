using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class RZBasketballUIPanel : BasePanel
{
	public Transform settlementTrans;

	public Button settlementBtn;

	public Animator settlementAnima;

	public Text MissNumberText;

	public Text HitNumberText;

	public Text AddNumberText;

	public Transform StartTipsPanel;

	public Text TipsText;

	public Animator TipsAnimator;

	public Text CtDownText;

	public Image CtDownImg;

	public Text EmotionText;

	public Color StartColor;

	public Color EndColor;

	public Transform BlankPanel;

	public Animator BlankAnimator;

	public Transform SpaceTip;

	public Sprite lightBall;

	public Sprite darkBall;

	public Color lightColor;

	public Color darkColor;

	public Transform BasketballPic;

	public Button ExitBtn;

	public Text ScoreText1;

	public Text ScoreText2;

	internal UnityEvent TipEndEvent;

	internal bool isChangeColor;

	internal bool isShowAnimator;

	internal UnityEvent BlankEndEvent;

	public override void ShowPanel(params object[] objs)
	{
		// AUTOGEN RZBasketballUIPanel.ShowPanel
		this.ShowPanel(objs);
		this.ResetUI();
		return;
		// END-AUTOGEN
	}

	public override void HidePanel()
	{
		// AUTOGEN RZBasketballUIPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x3c);
		return;
		// END-AUTOGEN
	}

	protected override void Start()
	{
	}

	internal void ResetUI()
	{
	}

	public void ChangeScore(int val)
	{
	}

	internal void Update()
	{
		// AUTOGEN RZBasketballUIPanel.Update
		BasketballGameManager pBVar1 = default;
		pBVar1 = BasketballGameManager.SP;
		if (pBVar1.enable == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	public void ShowBall(int num)
	{
	}

	internal void Loading()
	{
	}

	internal void ChangeColour(Image img, Text text)
	{
	}

	internal void ShowNumberAnimator()
	{
		// AUTOGEN RZBasketballUIPanel.ShowNumberAnimator
		object lVar3 = default;
		UnityEngine.UI.Text pUVar1 = default;
		if (this.isShowAnimator != false) {
			return;
		}
		this.isShowAnimator = true;
		pUVar1 = this.CtDownText;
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
		// AUTOGEN RZBasketballUIPanel.HideNumberAnimator
		object lVar3 = default;
		UnityEngine.UI.Text pUVar1 = default;
		pUVar1 = this.CtDownText;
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

	public void ShowSpaceUITips()
	{
	}

	public void ShowTipPanel(string tips, UnityAction action = default, UnityAction action2 = default)
	{
	}

	public void PlayTipEndAction()
	{
		// AUTOGEN RZBasketballUIPanel.PlayTipEndAction
		UnityEngine.GameObject lVar4 = default;
		UnityEngine.Transform pUVar1 = default;
		UnityEngine.Events.UnityEvent pUVar2 = default;
		pUVar1 = this.StartTipsPanel;
		if (pUVar1 != null) {
			lVar4 = pUVar1.gameObject;
			if (lVar4 != null) {
				lVar4.SetActive(false);
				pUVar2 = this.TipEndEvent;
				if (pUVar2 != null) {
					pUVar2.Invoke();
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void BlankEndAction()
	{
		// AUTOGEN RZBasketballUIPanel.BlankEndAction
		UnityEngine.Events.UnityEvent pUVar1 = default;
		pUVar1 = this.BlankEndEvent;
		pUVar1.Invoke();
		return;
		// END-AUTOGEN
	}

	public void ShowSettlementPanel(int hitnum, int missnum, int emotionnum)
	{
	}

	public void ReleaseSmallGame()
	{
		// AUTOGEN RZBasketballUIPanel.ReleaseSmallGame
		BasketballGameManager __this_00 = default;
		__this_00 = BasketballGameManager.SP;
		__this_00.ReleaseSmallGame();
		return;
		// END-AUTOGEN
	}

	public void ShowBlankPanel(UnityAction action = default)
	{
	}

	public void HideBlankPanel()
	{
		// AUTOGEN RZBasketballUIPanel.HideBlankPanel
		bool bVar1 = default;
		UnityEngine.GameObject lVar8 = default;
		BasketballGameManager pBVar4 = default;
		RZBasketballUIPanel pRVar5 = default;
		UnityEngine.Transform pUVar2 = default;
		UnityEngine.Animator pUVar3 = default;
		UnityEngine.UI.Button pUVar6 = default;
		pUVar2 = this.BlankPanel;
		if (pUVar2 != null) {
			lVar8 = pUVar2.gameObject;
			if (lVar8 != null) {
				lVar8.SetActive(false);
				pUVar3 = this.BlankAnimator;
				if (pUVar3 != null) {
					pUVar3.enabled = false;
					pBVar4 = BasketballGameManager.SP;
					if (pBVar4 != null) {
						pBVar4.enable = pBVar4.isOver == false;
						pRVar5 = pBVar4.UIPanel;
						if ((pRVar5 != null) && (Comma.Seq(pUVar6 = pRVar5.ExitBtn, pUVar6 != null))) {
							lVar8 = pUVar6.gameObject;
							bVar1 = Cv.B(pBVar4.isOver);
							if (lVar8 != null) {
								lVar8.SetActive(Cv.B(bVar1 == false));
								return;
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public RZBasketballUIPanel()
	{
	}
}
