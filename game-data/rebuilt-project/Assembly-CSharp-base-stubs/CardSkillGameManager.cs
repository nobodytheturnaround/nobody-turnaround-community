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

public class CardSkillGameManager : BasePanel
{














	public static CardSkillGameManager SP;

	private bool isSurfInternet;

	private CSCardData cardDatum;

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

	private bool isCountdown;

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

	private CardSkillPlayer player;

	private CardSkillPlayer AI;

	[HideInInspector]
	public bool isDrag;

	private int MaxRound;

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

	private float nowRoundTime;

	public int normalCardNum;

	public int normalUpCardNum;

	public int normalAttackCount;

	[HideInInspector]
	public bool IsRound;

	[HideInInspector]
	public bool ShangZhen;

	[HideInInspector]
	public bool JinGong;

	private readonly int PerTime;

	[DisplayOnly]
	public int RoundCount;

	private bool isSet;

	public int count;

	private bool enable;

	[HideInInspector]
	public bool nowRound;

	private Dictionary<string, Sprite> cardsImg;

	private bool precedence;

	private int round;

	private int nextPoint;

	[HideInInspector]
	public bool isFrist;

	private int firstUpCard;

	private bool ESC;

	private bool isStart;

	private CardSkillCom nowClickCardCom;

	private CardSkillCard nowEnterCardPanel;

	private int showCardRank;

	private bool isClick;

	private float arrowWH;

	private CCancellationToken ctx;

	public CSCardData CardDatum
	{
		get
		{
			return null;
		}
	}

	public bool IsEnable
	{
		get
		{
			return default;
		}
	}

	private int NowRound
	{
		get
		{
			return default;
		}
	}

	private float NowTime
	{
		get
		{
			return default;
		}
	}

	private void Awake()
	{
	}

	private void OnDestroy()
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void SetTrans(bool isShow)
	{
	}

	private void ShowNextTip(PointerEventData eventData = default)
	{
	}

	private void HideNextTip(PointerEventData eventData = default)
	{
	}

	private void BtnDisabled(Button btn, Text text, bool _enable)
	{
	}

	private void BtnLightAndEnableFalse(Button btn, bool isEnable)
	{
	}

	private void ResetUpOrAttackBtn()
	{
	}

	private void SetPointPanel(bool isShow)
	{
	}

	public void Buff102(int starRank, bool isPlayer)
	{
	}

	private void AddMaxRoundPoint(CardSkillPlayer target)
	{
	}

	public void SetPlayer(int count = 0)
	{
	}

	private void SetEnable(bool isTrue)
	{
	}

	private void DelayStart()
	{
	}

	private void ResetInit()
	{
	}

	private void DelLast()
	{
	}

	public void DelCard(bool isPlayer, int rank, int cardID)
	{
	}

	private void UIShowAttackRangeTip()
	{
	}

	private void HideAttackRangeTip()
	{
	}

	private void UIShowRoundTip(string word)
	{
	}

	public void UIShowLeftRight(bool isPlayer)
	{
	}

	private void InitCardsImg()
	{
	}

	public Sprite GetImg(string name)
	{
		return null;
	}

	public void InitStartPanel()
	{
	}

	private void FirstShowLeaderPanel()
	{
	}

	public void ShowTips(Transform trans, string word)
	{
	}

	public void StopUnderAreaAim()
	{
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

	private void LeaderPanelNext(CSCard card)
	{
	}

	private void RollPrecedence()
	{
	}

	private void RoundStart()
	{
	}

	public void SetNextBtn(bool isShow)
	{
	}

	private void DelayRound()
	{
	}

	public void ShowLeaderUI(bool isPlayer)
	{
	}

	private void ResetLeaderUI()
	{
	}

	public void NextRound()
	{
	}

	private void RoundEnd()
	{
	}

	private void NextPoint()
	{
	}

	private void ResetUpOrAttackBtnGroup(bool isShow)
	{
	}

	public void ChangePoint(int point)
	{
	}

	private void PlayerRoundStart()
	{
	}

	private void PlayerRound()
	{
	}

	private void PlayerGetHandCards()
	{
	}

	private void AddHandCard(CSCard card)
	{
	}

	private void ShowCtrlTips(bool isShow = true, string word = "")
	{
	}

	public void InitFristRound()
	{
	}

	private void InitFristAIRound()
	{
	}

	public void LeaderBuff()
	{
	}

	private void Update()
	{
	}

	private void OnEnd()
	{
	}

	private bool ClickKeyDown()
	{
		return default;
	}

	private void ShowCountdownUI()
	{
	}

	public void XuanZeWanBi(bool isShow)
	{
	}

	private void Loading()
	{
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

	private void IsFirstReset()
	{
	}

	public void SetNowEnterCardPanel(CardSkillCard cardPanel)
	{
	}

	public void DelNowEnterCardPanel(CardSkillCard cardPanel)
	{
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
	}

	private string obf14_1(string words, int atk)
	{
		return null;
	}

	private void SetCardDetails(CardUI cardUI, CSCard card = default, CardSkillCard cardBoard = default, UnityAction action = default)
	{
	}

	public void SetRaycastTarget(Transform trans, bool isTrue)
	{
	}

	public void OnClickCard(CardSkillCard card)
	{
	}

	private void PlayerAttackEnd()
	{
	}

	public void BuffOn(CardSkillCard card)
	{
	}

	public void Attack(CardSkillCard card)
	{
	}

	private void AttackTo(CardSkillCard card, bool isSkill)
	{
	}

	private int[] AttackRange(int rangeMin, int range, int aim, CardSkillPlayer target)
	{
		return null;
	}

	private void ShowArrow(Transform trans1, Transform trans2, bool isAtt)
	{
	}

	public float Angle_360(Vector2 from, Vector2 to)
	{
		return default;
	}

	private void HideArrow()
	{
	}

	public void PreviewAttack(CardSkillCard card, bool isPlayer)
	{
	}

	private void PreviewLeaderTo(CardSkillCard card)
	{
	}

	private void PreviewAttackTo(int rangeMin, int range, CardSkillCard card)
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

	private void _003CDelayStart_003Eb__131_0()
	{
	}

	private void _003CDelayStart_003Eb__131_1()
	{
	}

	private void _003CDelayStart_003Eb__131_2()
	{
	}

	private void _003CInitStartPanel_003Eb__143_0()
	{
	}

	private void _003CRollPrecedence_003Eb__152_0()
	{
	}

	private void _003CNextRound_003Eb__160_0()
	{
	}

	private void _003CInitFristRound_003Eb__175_0()
	{
	}

	private void _003CUpdate_003Eb__180_0()
	{
	}

	private void _003COnEnd_003Eb__181_0()
	{
	}
}
