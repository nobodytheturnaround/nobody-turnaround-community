using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Threading.Tasks;
using FrameWork;
using SmallGame;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class CardSkillGameManager : BasePanel
{














	public static CardSkillGameManager SP;

	internal bool isSurfInternet;

	internal CSCardData cardDatum;

	public List<Transform> StartTrans;

	public VariableDelayAction delayac;

	public Sprite[] bgArr;

	public Image bg;

	public Transform StartPanel;

	public Button startpanelBtn;

	public Animator Zd_Aim;

	public Transform LeaderPanel;

	public Transform[] leaderParents;

	public Animator[] leaderAims;

	public Button[] leaderBtns;

	public Transform PrecedencePanel;

	public CardSkillPrecedence precedenceCtrl;

	public Transform zhizhen;

	public Button CloseBtn;

	public Transform countdownTrans;

	public Text countdownText;

	public Text roundText;

	internal bool isCountdown;

	public Button NextBtn;

	public Transform OperationTrans;

	public Transform OperationPanel;

	public Transform PointPanel;

	public Text PointText;

	public Button AttackBtn;

	public Button UpBtn;

	public Text attackOneText;

	public Transform attackTwoTrans;

	public Text attackTwoText;

	public Text UpOneText;

	public Transform UpTwoTrans;

	public Text UpTwoText;

	public Color colorEnable;

	public Color colorDisable;

	[HideInInspector]
	public int NetBarTime;

	[HideInInspector]
	public CardSkillPlayerState nowState;

	[HideInInspector]
	public int sideAttackAddNumber;

	[HideInInspector]
	public int forwardHpAddNumber;

	[HideInInspector]
	public int backNullAddNumber;

	public Transform MaskPanel;

	public Transform PlayerMask;

	public Transform AIMask;

	public Transform PlayerAndAiTrans;

	public LeaderUI playerLeader;

	public LeaderUI aiLeader;

	public Transform SettlementTrans;

	public Animator SettlementAim;

	public Text settlementNoReText;

	public Image SettlementImg;

	public Button ResetBtn;

	public Button BackBtn;

	public Sprite[] overSprites;

	public Sprite[] overSpritesEnglish;

	public Transform CtrlTips;

	public Text CtrlTipText;

	public CardSkillOperation operationCtrl;

	public Transform[] playerJt;

	public Transform[] aiJt;

	public Transform rangeTip;

	public Transform arrowStart;

	public Transform arrowEnd;

	public Transform MovePanel;

	public Transform HitEffTrans;

	public GameObject HitEffObj;

	public GameObject LevelUpObj;

	public Transform RoundTipTrans;

	public GameObject RoundObj;

	public Transform EffUpTrans;

	public GameObject EffObj;

	public Transform TipsTrans;

	public GameObject TipObj;

	public Transform zdPanel;

	public Transform[] PlayerTrans;

	public GameObject[] CardStarObj;

	public GameObject CardObj;

	public GameObject DetailsObj;

	public Transform ShowCardPanel;

	public Image[] LeftRight;

	public Sprite[] cardBacks;

	public Sprite[] cardStars;

	public Sprite[] cardPrompt;

	public Sprite[] BigBacks;

	public CardSkillControl ctrl;

	internal CardSkillPlayer player;

	internal CardSkillPlayer AI;

	[HideInInspector]
	public bool isDrag;

	internal int MaxRound;

	public Color colorNormal;

	public Color colorBuff;

	public Color colorLight;

	public Color colorDark;

	public int beginOverNumber;

	public int beginCardNumber;

	public int beginUpCardNum;

	public int maxHandCard;

	public int roundPoint;

	public float roundTime;

	internal float nowRoundTime;

	public int normalCardNum;

	public int normalUpCardNum;

	public int normalAttackCount;

	[HideInInspector]
	public bool IsRound;

	[HideInInspector]
	public bool ShangZhen;

	[HideInInspector]
	public bool JinGong;

	internal readonly int PerTime;

	[DisplayOnly]
	public int RoundCount;

	internal bool isSet;

	public int count;

	internal bool enable;

	[HideInInspector]
	public bool nowRound;

	internal Dictionary<string, Sprite> cardsImg;

	internal bool precedence;

	internal int round;

	internal int nextPoint;

	[HideInInspector]
	public bool isFrist;

	internal int firstUpCard;

	internal bool ESC;

	internal bool isStart;

	internal CardSkillCom nowClickCardCom;

	internal CardSkillCard nowEnterCardPanel;

	internal int showCardRank;

	internal bool isClick;

	internal float arrowWH;

	internal CCancellationToken ctx;

	public CSCardData CardDatum
	{
		get
		{
			// AUTOGEN CardSkillGameManager.get_CardDatum
			SmallGame.CSCardData __this_00 = default;
			__this_00 = this.cardDatum;
			if (__this_00 == null) {
				__this_00 = new SmallGame.CSCardData();
				this.cardDatum = __this_00;
			}
			return __this_00;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public bool IsEnable
	{
		get
		{
			// AUTOGEN CardSkillGameManager.get_IsEnable
			return this.enable;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal int NowRound
	{
		get
		{
			// AUTOGEN CardSkillGameManager.get_NowRound
			return this.MaxRound - this.RoundCount;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal float NowTime
	{
		get
		{
			// AUTOGEN CardSkillGameManager.get_NowTime
			return this.roundTime - this.nowRoundTime;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
		// AUTOGEN CardSkillGameManager.Awake
		CardSkillGameManager.SP = this;
		return;
		// END-AUTOGEN
	}

	internal void OnDestroy()
	{
		// AUTOGEN CardSkillGameManager.OnDestroy
		CardSkillGameManager.SP = null;
		return;
		// END-AUTOGEN
	}

	public override void HidePanel()
	{
		// AUTOGEN CardSkillGameManager.HidePanel
		CCancellationToken __this_00 = default;
		FrameWork.UIManager __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		__this_00 = this.ctx;
		if ((__this_00 != null) && (__this_00.actions != null)) {
			__this_00.Invoke();
		}
		pFVar1 = FrameWork.GameManager.Instance;
		__this_01.UnloadPanel((PanelName)0x94);
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void SetTrans(bool isShow)
	{
	}

	internal void ShowNextTip(PointerEventData eventData = default)
	{
	}

	internal void HideNextTip(PointerEventData eventData = default)
	{
	}

	internal void BtnDisabled(Button btn, Text text, bool _enable)
	{
	}

	internal void BtnLightAndEnableFalse(Button btn, bool isEnable)
	{
		// AUTOGEN CardSkillGameManager.BtnLightAndEnableFalse
		btn.enabled = Cv.B(isEnable);
		return;
		// END-AUTOGEN
	}

	internal void ResetUpOrAttackBtn()
	{
		// AUTOGEN CardSkillGameManager.ResetUpOrAttackBtn
		UnityEngine.GameObject lVar4 = default;
		UnityEngine.UI.Text pUVar1 = default;
		UnityEngine.Transform pUVar2 = default;
		pUVar1 = this.attackOneText;
		if (pUVar1 != null) {
			lVar4 = pUVar1.gameObject;
			if (lVar4 != null) {
				lVar4.SetActive(true);
				pUVar2 = this.attackTwoTrans;
				if (pUVar2 != null) {
					lVar4 = pUVar2.gameObject;
					if (lVar4 != null) {
						lVar4.SetActive(false);
						pUVar1 = this.UpOneText;
						if (pUVar1 != null) {
							lVar4 = pUVar1.gameObject;
							if (lVar4 != null) {
								lVar4.SetActive(true);
								pUVar2 = this.UpTwoTrans;
								if (pUVar2 != null) {
									lVar4 = pUVar2.gameObject;
									if (lVar4 != null) {
										lVar4.SetActive(false);
										return;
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

	internal void SetPointPanel(bool isShow)
	{
	}

	public void Buff102(int starRank, bool isPlayer)
	{
	}

	internal void AddMaxRoundPoint(CardSkillPlayer target)
	{
	}

	public void SetPlayer(int count = 0)
	{
	}

	internal void SetEnable(bool isTrue)
	{
		// AUTOGEN CardSkillGameManager.SetEnable
		this.enable = isTrue;
		return;
		// END-AUTOGEN
	}

	internal void DelayStart()
	{
	}

	internal void ResetInit()
	{
	}

	internal void DelLast()
	{
	}

	public void DelCard(bool isPlayer, int rank, int cardID)
	{
		// AUTOGEN CardSkillGameManager.DelCard
		CardSkillPlayer __this_00 = default;
		if (isPlayer) {
			__this_00 = this.player;
		} else {
			__this_00 = this.AI;
		}
		__this_00.DelBuff(rank, cardID);
		return;
		// END-AUTOGEN
	}

	internal void UIShowAttackRangeTip()
	{
		// AUTOGEN CardSkillGameManager.UIShowAttackRangeTip
		bool cVar2 = default;
		object lVar4 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.rangeTip;
		if (pUVar1 != null) {
			lVar4 = pUVar1.gameObject;
			if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
				lVar4 = ((UnityEngine.GameObject)lVar4).GetComponent<UnityEngine.Animator>();
				cVar2 = Cv.B((((UnityEngine.Animator)lVar4) != null));
				if (cVar2) {
					if (Cv.Z(((UnityEngine.Animator)lVar4))) {
						throw new System.NullReferenceException();
					}
					((UnityEngine.Animator)lVar4).enabled = true;
					((UnityEngine.Animator)lVar4).Play("");
				}
				pUVar1 = this.rangeTip;
				if (pUVar1 != null) {
					lVar4 = pUVar1.gameObject;
					if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
						((UnityEngine.GameObject)lVar4).SetActive(true);
						return;
					}
				}
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	internal void HideAttackRangeTip()
	{
		// AUTOGEN CardSkillGameManager.HideAttackRangeTip
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.rangeTip;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void UIShowRoundTip(string word)
	{
	}

	public void UIShowLeftRight(bool isPlayer)
	{
	}

	internal void InitCardsImg()
	{
	}

	public Sprite GetImg(string name)
	{
		return null;
	}

	public void InitStartPanel()
	{
		// AUTOGEN CardSkillGameManager.InitStartPanel
		object lVar6 = default;
		UnityEngine.Transform pUVar1 = default;
		UnityEngine.UI.Button pUVar2 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar3 = default;
		this.isStart = true;
		this.nowRoundTime = 0.0f;
		this.ShowCountdownUI();
		pUVar1 = this.zdPanel;
		if (pUVar1 != null) {
			lVar6 = pUVar1.gameObject;
			if (!Cv.Z(((UnityEngine.GameObject)lVar6))) {
				((UnityEngine.GameObject)lVar6).SetActive(false);
				pUVar1 = this.StartPanel;
				if (pUVar1 != null) {
					lVar6 = pUVar1.gameObject;
					if (!Cv.Z(((UnityEngine.GameObject)lVar6))) {
						((UnityEngine.GameObject)lVar6).SetActive(true);
						pUVar2 = this.startpanelBtn;
						if ((pUVar2 != null) && (Comma.Seq(pUVar3 = pUVar2.onClick, pUVar3 != null))) {
							pUVar3.RemoveAllListeners();
							pUVar2 = this.startpanelBtn;
							if (pUVar2 != null) {
								pUVar3 = pUVar2.onClick;
								lVar6 = new UnityEngine.Events.UnityAction(this._InitStartPanel_b__143_0);
								if (pUVar3 != null) {
									pUVar3.AddListener(((UnityEngine.Events.UnityAction)lVar6));
									return;
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void FirstShowLeaderPanel()
	{
	}

	public void ShowTips(Transform trans, string word)
	{
	}

	public void StopUnderAreaAim()
	{
		// AUTOGEN CardSkillGameManager.StopUnderAreaAim
		CardSkillPlayer pCVar1 = default;
		pCVar1 = this.player;
		if (pCVar1 != null) {
			pCVar1.StopUnderAreaAim();
			pCVar1 = this.AI;
			if (pCVar1 != null) {
				pCVar1.StopUnderAreaAim();
				return;
			}
		}
		// END-AUTOGEN
	}

	public void ShowUnderAttackEff(Transform trans)
	{
	}

	public void ShowUnderLevelUPEff(Transform trans)
	{
	}

	public void ShowSubHP(Vector3 pos, int number)
	{
	}

	public void InitLeaderPanel()
	{
	}

	internal void LeaderPanelNext(CSCard card)
	{
	}

	internal void RollPrecedence()
	{
	}

	internal void RoundStart()
	{
	}

	public void SetNextBtn(bool isShow)
	{
	}

	internal void DelayRound()
	{
		// AUTOGEN CardSkillGameManager.DelayRound
		CardSkillControl __this_00 = default;
		CardSkillPlayer pCVar1 = default;
		this.nowRoundTime = 0.0f;
		this.round = 0;
		this.IsRound = true;
		if (this.precedence == false) {
			this.SetNextBtn(Cv.B(false));
			this.ResetUpOrAttackBtnGroup(Cv.B(false));
			__this_00 = this.ctrl;
			if (__this_00 != null) {
				__this_00.AIRoundStart();
				return;
			}
		} else {
			pCVar1 = this.player;
			if (pCVar1 != null) {
				pCVar1.curRoundPoint = this.roundPoint + this.nextPoint;
				pCVar1 = this.player;
				if (pCVar1 != null) {
					pCVar1.maxRoundPoint = this.nextPoint + this.roundPoint;
					this.ResetUpOrAttackBtnGroup(Cv.B(true));
					this.ResetUpOrAttackBtn();
					this.nowRoundTime = 0.0f;
					this.ShowCountdownUI();
					this.PlayerGetHandCards();
					this.ShangZhen = true;
					this.JinGong = true;
					this.PlayerRound();
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void ShowLeaderUI(bool isPlayer)
	{
	}

	internal void ResetLeaderUI()
	{
	}

	public void NextRound()
	{
	}

	internal void RoundEnd()
	{
	}

	internal void NextPoint()
	{
		// AUTOGEN CardSkillGameManager.NextPoint
		CardSkillPlayer pCVar1 = default;
		this.SetNextBtn(Cv.B(false));
		this.ShangZhen = false;
		this.JinGong = false;
		this.isClick = false;
		this.nowRoundTime = 0.0f;
		this.ShowCountdownUI();
		pCVar1 = this.player;
		if (pCVar1.point < 1) {
			this.NextRound();
			return;
		}
		this.PlayerRound();
		return;
		// END-AUTOGEN
	}

	internal void ResetUpOrAttackBtnGroup(bool isShow)
	{
	}

	public void ChangePoint(int point)
	{
	}

	internal void PlayerRoundStart()
	{
		// AUTOGEN CardSkillGameManager.PlayerRoundStart
		CardSkillPlayer pCVar1 = default;
		pCVar1 = this.player;
		if (pCVar1 != null) {
			pCVar1.curRoundPoint = this.roundPoint + this.nextPoint;
			pCVar1 = this.player;
			if (pCVar1 != null) {
				pCVar1.maxRoundPoint = this.nextPoint + this.roundPoint;
				this.ResetUpOrAttackBtnGroup(Cv.B(true));
				this.ResetUpOrAttackBtn();
				this.nowRoundTime = 0.0f;
				this.ShowCountdownUI();
				this.PlayerGetHandCards();
				this.ShangZhen = true;
				this.JinGong = true;
				this.PlayerRound();
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void PlayerRound()
	{
	}

	internal void PlayerGetHandCards()
	{
	}

	internal void AddHandCard(CSCard card)
	{
	}

	internal void ShowCtrlTips(bool isShow = true, string word = "")
	{
	}

	public void InitFristRound()
	{
	}

	internal void InitFristAIRound()
	{
	}

	public void LeaderBuff()
	{
	}

	internal void Update()
	{
	}

	internal void OnEnd()
	{
	}

	internal bool ClickKeyDown()
	{
		return default;
	}

	internal void ShowCountdownUI()
	{
	}

	public void XuanZeWanBi(bool isShow)
	{
		// AUTOGEN CardSkillGameManager.XuanZeWanBi
		this.ShangZhen = isShow;
		this.JinGong = isShow;
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
		// AUTOGEN CardSkillGameManager.Loading
		bool cVar2 = default;
		float fVar1 = default;
		float fVar5 = default;
		if (this.IsRound != false) {
			fVar1 = (float)(this.nowRoundTime);
			fVar5 = (float)(((float)UnityEngine.Time.deltaTime));
			this.nowRoundTime = fVar5 + fVar1;
			this.ShowCountdownUI();
			if (this.roundTime <= this.nowRoundTime) {
				this.CardSkillReset(this.nowClickCardCom);
				this.NextRound();
			}
		}
		if (this.ShangZhen != false) {
			cVar2 = Cv.B(UnityEngine.Input.GetMouseButtonUp(0));
			if (cVar2) {
				this.CardSkillReset(this.nowClickCardCom);
			}
		}
		return;
		// END-AUTOGEN
	}

	public void SetCardSkillCom(CardSkillCom cardCom)
	{
	}

	public void NextRoundBtn()
	{
	}

	public void CardSkillReset(CardSkillCom cardCom)
	{
	}

	internal void IsFirstReset()
	{
	}

	public void SetNowEnterCardPanel(CardSkillCard cardPanel)
	{
	}

	public void DelNowEnterCardPanel(CardSkillCard cardPanel)
	{
		// AUTOGEN CardSkillGameManager.DelNowEnterCardPanel
		this.nowEnterCardPanel = null;
		return;
		// END-AUTOGEN
	}

	public void ShowCardDetails(CSCard card = default, CardSkillCard cardBoard = default)
	{
	}

	public bool TargetInRange(CardSkillCard card)
	{
		return default;
	}

	public void HideCardDetailsPanel()
	{
	}

	public void HideCardDetail(int rank)
	{
		// AUTOGEN CardSkillGameManager.HideCardDetail
		if (this.showCardRank == rank) {
			this.HideCardDetailsPanel();
			return;
		}
		return;
		// END-AUTOGEN
	}

	internal string obf14_1(string words, int atk)
	{
		return null;
	}

	internal void SetCardDetails(CardUI cardUI, CSCard card = default, CardSkillCard cardBoard = default, UnityAction action = default)
	{
	}

	public void SetRaycastTarget(Transform trans, bool isTrue)
	{
	}

	public void OnClickCard(CardSkillCard card)
	{
	}

	internal void PlayerAttackEnd()
	{
		// AUTOGEN CardSkillGameManager.PlayerAttackEnd
		CardSkillPlayer pCVar1 = default;
		pCVar1 = this.player;
		if (pCVar1 != null) {
			if (0 < pCVar1.point) {
				this.isClick = false;
				return;
			}
			this.SetNextBtn(Cv.B(false));
			this.ShangZhen = false;
			this.JinGong = false;
			this.isClick = false;
			this.nowRoundTime = 0.0f;
			this.ShowCountdownUI();
			pCVar1 = this.player;
			if (pCVar1 != null) {
				if (pCVar1.point < 1) {
					this.NextRound();
					return;
				}
				this.PlayerRound();
				return;
			}
		}
		// END-AUTOGEN
	}

	public void BuffOn(CardSkillCard card)
	{
	}

	public void Attack(CardSkillCard card)
	{
	}

	internal void AttackTo(CardSkillCard card, bool isSkill)
	{
	}

	internal int[] AttackRange(int rangeMin, int range, int aim, CardSkillPlayer target)
	{
		return null;
	}

	internal void ShowArrow(Transform trans1, Transform trans2, bool isAtt)
	{
	}

	public float Angle_360(Vector2 from, Vector2 to)
	{
		return default;
	}

	internal void HideArrow()
	{
	}

	public void PreviewAttack(CardSkillCard card, bool isPlayer)
	{
		// AUTOGEN CardSkillGameManager.PreviewAttack
		bool bVar3 = default;
		bool cVar2 = default;
		int iVar4 = default;
		SmallGame.CSCard pSVar1 = default;
		int range = default;
		int rangeMin = default;
		cVar2 = Cv.B((card != null));
		if (cVar2) {
			bVar3 = Cv.B(this.TargetInRange(card));
			if (!Cv.B(bVar3)) {
				if (card != null) {
					if ((long)card.rank != 6) {
						this.UIShowAttackRangeTip();
					}
					return;
				}
				throw new System.NullReferenceException();
			}
		}
		if ((card != null) && (Comma.Seq(pSVar1 = card.nowcard, pSVar1 != null))) {
			iVar4 = (int)(card.rank);
			range = (int)(pSVar1.cardRange - iVar4);
			if (range < 10) {
				if (range < 1) {
					range = 1;
				}
			} else {
				range = 9;
			}
			iVar4 = (int)(pSVar1.cardRangMin - iVar4);
			rangeMin = 1;
			if (0 < iVar4) {
				rangeMin = (int)(iVar4);
			}
			if (Cv.Z(pSVar1.cardType)) {
				this.PreviewLeaderTo(card);
				return;
			}
			this.PreviewAttackTo(rangeMin, range, card);
			return;
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	internal void PreviewLeaderTo(CardSkillCard card)
	{
	}

	internal void PreviewAttackTo(int rangeMin, int range, CardSkillCard card)
	{
	}

	public void ShowSettlementPanel(int over)
	{
	}

	public Task<bool> OnClick()
	{
		return null;
	}

	public void GameOver()
	{
	}

	public CardSkillGameManager()
	{
	}

	internal void _003CDelayStart_003Eb__131_0()
	{
	}

	internal void _003CDelayStart_003Eb__131_1()
	{
	}

	internal void _003CDelayStart_003Eb__131_2()
	{
	}

	internal void _003CInitStartPanel_003Eb__143_0()
	{
	}

	internal void _003CRollPrecedence_003Eb__152_0()
	{
	}

	internal void _003CNextRound_003Eb__160_0()
	{
	}

	internal void _003CInitFristRound_003Eb__175_0()
	{
	}

	internal void _003CUpdate_003Eb__180_0()
	{
	}

	internal void _003COnEnd_003Eb__181_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _DelayStart_b__131_0()
	{
	}

	internal void _DelayStart_b__131_1()
	{
	}

	internal void _DelayStart_b__131_2()
	{
	}

	internal void _InitStartPanel_b__143_0()
	{
		// AUTOGEN CardSkillGameManager._InitStartPanel_b__143_0
		this.FirstShowLeaderPanel();
		return;
		// END-AUTOGEN
	}

	internal void _RollPrecedence_b__152_0()
	{
	}

	internal void _NextRound_b__160_0()
	{
		// AUTOGEN CardSkillGameManager._NextRound_b__160_0
		CardSkillControl __this_00 = default;
		this.ResetUpOrAttackBtnGroup(Cv.B(false));
		this.ResetUpOrAttackBtn();
		__this_00 = this.ctrl;
		__this_00.AIRoundStart();
		return;
		// END-AUTOGEN
	}

	internal void _InitFristRound_b__175_0()
	{
		// AUTOGEN CardSkillGameManager._InitFristRound_b__175_0
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.zdPanel;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _Update_b__180_0()
	{
		// AUTOGEN CardSkillGameManager._Update_b__180_0
		this.ESC = false;
		return;
		// END-AUTOGEN
	}

	internal void _OnEnd_b__181_0()
	{
	}

	// LAMBDAGEN-END

}
