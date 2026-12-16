using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class ShakeDiceGameUIPanel : BasePanel
{


	internal ShakeDiceGameManager gameManager;

	internal int minNumber;

	internal int minPoint;

	internal int nowNumber;

	internal int nowPoint;

	internal bool _isHideShow;

	public RectTransform smallGameGuideContent;

	public Button ShowTipButton;

	public Button HideTipButton;

	public Text HelpTipText;

	public Transform TipWordPanel;

	public Button ExitBtn;

	public Sprite[] dicesNumber;

	public GameObject playerDiceObj;

	public GameObject personDiceObj;

	public Transform playerDiceTrans;

	public Transform[] PersonDiceTrans;

	public Transform OpenTrans;

	public RectTransform openBgRect;

	public RectTransform openBg180Rect;

	public Transform SayTrans;

	public Text SayText;

	public Transform Say180Trans;

	public Text Say180Text;

	public Transform StartTipTrans;

	public Text StartTipText;

	public RectTransform callTheNumberRect;

	public Text callTheNumberText;

	public Image callTheNumberImg;

	public Image callTheNumBarImg;

	public RectTransform callTheNumberBg;

	public RectTransform callTheNumberBg180;

	public Button jumpOpenBtn;

	public float[] jumpOpenBtnPosX;

	public RectTransform[] NumberPosTrans;

	public Transform ChoicePointTrans;

	public Transform CurNumberPointTrans;

	public Image choicePointBarImg;

	public Text nextNumberText;

	public Image nextPointImg;

	public Text curNumberText;

	public Image NumberLeftBtn;

	internal Button m_numberLBtn;

	public Image NumberRightBtn;

	internal Button m_numberRBtn;

	public Image nowPointImg;

	public Image PointUpBtn;

	internal Button m_pointUpBtn;

	public Image PointDownBtn;

	internal Button m_pointDownBtn;

	public Button cpConfirmBtn;

	public Button cpOpenBtn;

	public Text cpOpenBtnText;

	public Transform oneSettlementTrans;

	public Image settlementBarImg;

	public Text oneSettlementText;

	public Text NextNumberText;

	public Image NextPointImg;

	public Transform oneSettNumberTrans;

	public Transform oneSettStraightTrans;

	public Text ThisNumberText;

	public Image ThisPointImg;

	public Button settlementBtn;

	public Text settlementBtnText;

	public Transform settlementTrans;

	public Animator settlementAim;

	public Button settlementEvent;

	public Text WinNumberText;

	public Text LoseNumberText;

	public Text PersonNumText;

	public Text EmotionText;

	public Color redColor;

	public Color greenColor;

	internal DelayAciton m_delayAc;

	internal bool isFirst;

	internal bool isDelay;

	internal float jumpTime;

	internal float nowTime;

	internal float StartTime;

	internal string openWord;

	internal UnityAction callthenumber_action;

	internal UnityAction playercall_action;

	internal Text nowOpenBtnText;

	internal Image nowOpenBarImg;

	internal bool isSave;

	public bool IsHideShow
	{
		get
		{
			// AUTOGEN ShakeDiceGameUIPanel.get_IsHideShow
			return this._isHideShow;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN ShakeDiceGameUIPanel.set_IsHideShow
			this._isHideShow = value;
			return;
			// END-AUTOGEN
		}
	}

	public override void HidePanel()
	{
		// AUTOGEN ShakeDiceGameUIPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0xa5);
		return;
		// END-AUTOGEN
	}

	public void Init(ShakeDiceGameManager sp)
	{
	}

	public void OnClickJumpOpenBtn()
	{
		// AUTOGEN ShakeDiceGameUIPanel.OnClickJumpOpenBtn
		FrameWork.AudioManager __this_00 = default;
		ShakeDiceGameManager __this_01 = default;
		bool cVar3 = default;
		UnityEngine.GameObject lVar5 = default;
		FrameWork.GameManager pFVar2 = default;
		UnityEngine.UI.Button pUVar1 = default;
		pUVar1 = this.jumpOpenBtn;
		if (pUVar1 != null) {
			if (pUVar1.interactable == false) {
				return;
			}
			lVar5 = pUVar1.gameObject;
			if (lVar5 != null) {
				cVar3 = Cv.B(lVar5.activeSelf);
				if (!cVar3) {
					return;
				}
				pFVar2 = FrameWork.GameManager.Instance;
				if ((pFVar2 != null) && (Comma.Seq(__this_00 = pFVar2.m_AudioManager, __this_00 != null))) {
					__this_00.PlaySound("UI_Across");
					this.HideCallTheNumber();
					this.HideChoicePointPanel();
					__this_01 = this.gameManager;
					if (__this_01 != null) {
						__this_01.JumpOpen();
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void OnClickConfirmBtn()
	{
		// AUTOGEN ShakeDiceGameUIPanel.OnClickConfirmBtn
		FrameWork.AudioManager __this_00 = default;
		ShakeDiceGameManager __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		if (((this.isFirst == false) && (this.nowNumber == this.minNumber)) && (this.nowPoint == this.minPoint)) {
			return;
		}
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Across");
			this.HideCallTheNumber();
			this.HideChoicePointPanel();
			__this_01 = this.gameManager;
			if (__this_01 != null) {
				__this_01.SetNowRoundPointNumber(this.nowNumber, this.nowPoint);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void OnClickOpenBtn()
	{
		// AUTOGEN ShakeDiceGameUIPanel.OnClickOpenBtn
		FrameWork.AudioManager __this_00 = default;
		ShakeDiceGameManager __this_01 = default;
		bool cVar3 = default;
		UnityEngine.GameObject lVar5 = default;
		FrameWork.GameManager pFVar2 = default;
		UnityEngine.UI.Button pUVar1 = default;
		pUVar1 = this.cpOpenBtn;
		if (pUVar1 != null) {
			if (pUVar1.interactable == false) {
				return;
			}
			lVar5 = pUVar1.gameObject;
			if (lVar5 != null) {
				cVar3 = Cv.B(lVar5.activeSelf);
				if (!cVar3) {
					return;
				}
				pFVar2 = FrameWork.GameManager.Instance;
				if ((pFVar2 != null) && (Comma.Seq(__this_00 = pFVar2.m_AudioManager, __this_00 != null))) {
					__this_00.PlaySound("UI_Across");
					this.HideCallTheNumber();
					this.HideChoicePointPanel();
					__this_01 = this.gameManager;
					if (__this_01 != null) {
						__this_01.NormalOpen();
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void OnClickNumberLeftBtn()
	{
	}

	public void OnClickNumberRightBtn()
	{
	}

	public void OnClickPointUpBtn()
	{
		// AUTOGEN ShakeDiceGameUIPanel.OnClickPointUpBtn
		FrameWork.AudioManager __this_00 = default;
		int iVar4 = default;
		int iVar5 = default;
		FrameWork.GameManager pFVar2 = default;
		ShakeDiceGameManager pSVar3 = default;
		UnityEngine.UI.Button pUVar1 = default;
		pUVar1 = this.m_pointUpBtn;
		if (pUVar1 != null) {
			if (pUVar1.interactable == false) {
				return;
			}
			pFVar2 = FrameWork.GameManager.Instance;
			if ((pFVar2 != null) && (Comma.Seq(__this_00 = pFVar2.m_AudioManager, __this_00 != null))) {
				__this_00.PlaySound("UI_Across");
				iVar5 = (int)(this.nowPoint + 1);
				this.nowPoint = iVar5;
				pSVar3 = this.gameManager;
				if (pSVar3 != null) {
					if (pSVar3.IsOnePoint == false) {
						if ((long)iVar5 == 7) {
							iVar5 = 2;
						}
						this.nowPoint = iVar5;
						this.ResetChoiceBtnRemoveOnePoint();
					} else {
						iVar4 = 1;
						if ((long)iVar5 != 7) {
							iVar4 = (int)(iVar5);
						}
						this.nowPoint = iVar4;
						this.ResetChoiceBtn();
					}
					this.ChangeChoicePoint(this.nowNumber, this.nowPoint);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void OnClickPointDownBtn()
	{
		// AUTOGEN ShakeDiceGameUIPanel.OnClickPointDownBtn
		FrameWork.AudioManager __this_00 = default;
		int iVar4 = default;
		FrameWork.GameManager pFVar2 = default;
		ShakeDiceGameManager pSVar3 = default;
		UnityEngine.UI.Button pUVar1 = default;
		pUVar1 = this.m_pointDownBtn;
		if (pUVar1 != null) {
			if (pUVar1.interactable == false) {
				return;
			}
			pFVar2 = FrameWork.GameManager.Instance;
			if ((pFVar2 != null) && (Comma.Seq(__this_00 = pFVar2.m_AudioManager, __this_00 != null))) {
				__this_00.PlaySound("UI_Across");
				iVar4 = (int)(this.nowPoint + -1);
				this.nowPoint = iVar4;
				pSVar3 = this.gameManager;
				if (pSVar3 != null) {
					if (pSVar3.IsOnePoint == false) {
						if ((long)iVar4 == 1) {
							iVar4 = 6;
						}
						this.nowPoint = iVar4;
						this.ResetChoiceBtnRemoveOnePoint();
					} else {
						if (iVar4 == 0) {
							iVar4 = 6;
						}
						this.nowPoint = iVar4;
						this.ResetChoiceBtn();
					}
					this.ChangeChoicePoint(this.nowNumber, this.nowPoint);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	internal void ResetChoiceBtnRemoveOnePoint()
	{
	}

	public void SetTip()
	{
		// AUTOGEN ShakeDiceGameUIPanel.SetTip
		UnityEngine.Events.UnityAction lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		pUVar1 = this.ShowTipButton;
		if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
			pUVar2.RemoveAllListeners();
			pUVar1 = this.ShowTipButton;
			if (pUVar1 != null) {
				pUVar2 = pUVar1.onClick;
				lVar4 = new UnityEngine.Events.UnityAction(this._SetTip_b__19_0);
				if (pUVar2 != null) {
					pUVar2.AddListener(lVar4);
					pUVar1 = this.HideTipButton;
					if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
						pUVar2.RemoveAllListeners();
						pUVar1 = this.HideTipButton;
						if (pUVar1 != null) {
							pUVar2 = pUVar1.onClick;
							lVar4 = new UnityEngine.Events.UnityAction(this._SetTip_b__19_1);
							if (pUVar2 != null) {
								pUVar2.AddListener(lVar4);
								return;
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void ResetChoiceBtn()
	{
	}

	public void ShowTip(string word)
	{
	}

	internal void HideTip()
	{
		// AUTOGEN ShakeDiceGameUIPanel.HideTip
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.StartTipTrans;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public DiceComUI SetCom(bool isPlayer, int cnt)
	{
		return null;
	}

	public void ShowChoicePointPanel(int _number, int _point, bool isFrist)
	{
	}

	public void HideChoicePointPanel()
	{
		// AUTOGEN ShakeDiceGameUIPanel.HideChoicePointPanel
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.ChoicePointTrans;
		this.isDelay = false;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void ChangeChoicePoint(int _number, int _point)
	{
	}

	internal void Update()
	{
		// AUTOGEN ShakeDiceGameUIPanel.Update
		if (this.isDelay == false) {
			return;
		}
		this.DelayLoading();
		return;
		// END-AUTOGEN
	}

	internal void DelayLoading()
	{
	}

	public void ShowCallTheNumber(int rank, int _number, int _point, bool isJump, float _time, UnityAction _action)
	{
	}

	public void OnStop()
	{
		// AUTOGEN ShakeDiceGameUIPanel.OnStop
		DelayAciton pDVar1 = default;
		pDVar1 = this.m_delayAc;
		this.isSave = this.isDelay;
		this.isDelay = false;
		pDVar1.isStopSave = pDVar1.IsUpdate;
		pDVar1.IsUpdate = false;
		return;
		// END-AUTOGEN
	}

	public void OnContinue()
	{
		// AUTOGEN ShakeDiceGameUIPanel.OnContinue
		DelayAciton pDVar1 = default;
		pDVar1 = this.m_delayAc;
		this.isDelay = this.isSave;
		pDVar1.IsUpdate = pDVar1.isStopSave;
		return;
		// END-AUTOGEN
	}

	public void HideCallTheNumber()
	{
		// AUTOGEN ShakeDiceGameUIPanel.HideCallTheNumber
		UnityEngine.GameObject lVar4 = default;
		DelayAciton pDVar2 = default;
		UnityEngine.RectTransform pUVar1 = default;
		pUVar1 = this.callTheNumberRect;
		this.playercall_action = null;
		if (pUVar1 != null) {
			lVar4 = pUVar1.gameObject;
			if (lVar4 != null) {
				lVar4.SetActive(false);
				pDVar2 = this.m_delayAc;
				this.isDelay = false;
				if (pDVar2 != null) {
					pDVar2.IsUpdate = false;
					pDVar2.moveTime = 0.0f;
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void ShowOpenTrans(int personID)
	{
	}

	public void HideOpenTrans()
	{
		// AUTOGEN ShakeDiceGameUIPanel.HideOpenTrans
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.OpenTrans;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void ShowSay(int cnt, string word, float time)
	{
	}

	public void ShowSettlement(int _win, int _lose, int _person, int _emotion, UnityAction _action)
	{
	}

	public void OneSettlementContinue()
	{
		// AUTOGEN ShakeDiceGameUIPanel.OneSettlementContinue
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		pUVar1 = this.settlementBtn;
		pUVar2.Invoke();
		return;
		// END-AUTOGEN
	}

	public void ShowOneSettlement(string name, bool _win, bool _straight, int _ansnumber, int _anspoint, UnityAction action, int _nownumber = 0, int _nowpoint = 0)
	{
	}

	public ShakeDiceGameUIPanel()
	{
	}

	internal void _003CSetTip_003Eb__19_0()
	{
	}

	internal void _003CSetTip_003Eb__19_1()
	{
	}

	internal void _003CShowChoicePointPanel_003Eb__93_0()
	{
	}

	internal void _003CShowCallTheNumber_003Eb__107_0()
	{
	}

	internal void _003CShowSay_003Eb__114_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _SetTip_b__19_0()
	{
		// AUTOGEN ShakeDiceGameUIPanel._SetTip_b__19_0
		ShakeDiceGameManager __this_00 = default;
		UnityEngine.GameObject lVar4 = default;
		UnityEngine.Transform pUVar1 = default;
		UnityEngine.RectTransform pUVar2 = default;
		this._isHideShow = true;
		__this_00 = this.gameManager;
		if (__this_00 != null) {
			__this_00.OnStop();
			pUVar1 = this.TipWordPanel;
			if (pUVar1 != null) {
				lVar4 = pUVar1.gameObject;
				if (lVar4 != null) {
					lVar4.SetActive(true);
					pUVar2 = this.smallGameGuideContent;
					UnityEngine.UI.LayoutRebuilder.ForceRebuildLayoutImmediate(pUVar2);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	internal void _SetTip_b__19_1()
	{
		// AUTOGEN ShakeDiceGameUIPanel._SetTip_b__19_1
		ShakeDiceGameManager __this_00 = default;
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		this._isHideShow = false;
		__this_00 = this.gameManager;
		if (__this_00 != null) {
			__this_00.OnContinue();
			pUVar1 = this.TipWordPanel;
			if (pUVar1 != null) {
				lVar3 = pUVar1.gameObject;
				if (lVar3 != null) {
					lVar3.SetActive(false);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	internal void _ShowChoicePointPanel_b__93_0()
	{
	}

	internal void _ShowCallTheNumber_b__107_0()
	{
	}

	internal void _ShowSay_b__114_0()
	{
		// AUTOGEN ShakeDiceGameUIPanel._ShowSay_b__114_0
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.SayTrans;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				pUVar1 = this.Say180Trans;
				if (pUVar1 != null) {
					lVar3 = pUVar1.gameObject;
					if (lVar3 != null) {
						lVar3.SetActive(false);
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
