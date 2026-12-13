using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using Mahjong;
using UnityEngine;
using UnityEngine.UI;

public class SiChuanMahjongPanel : BasePanel
{









	public CanvasGroup CanvasGroupCom;

	public GameObject resultObj;

	public GameObject operationObj;

	public GameObject signObj;

	public Button huBtn;

	public Button gangBtn;

	public Button pengBtn;

	public Button guoBtn;

	public Button queTongBtn;

	public Button queTiaoBtn;

	public Button queWanBtn;

	public GameObject queObj;

	public GameObject turnTable;

	public GameObject dice;

	public GameObject opEffect;

	public GameObject huTag;

	private List<GameObject> _huTagList;

	public Text remainTimeText;

	public Text remainCardText;

	public List<Sprite> tongSps;

	public List<Sprite> tiaoSps;

	public List<Sprite> wanSps;

	public List<Sprite> queSps;

	public List<Sprite> diceSps;

	public Button quitBtn;

	public Button exitBtn;

	public Button againBtn;

	public AudioSource musicBg;

	public Toggle musicToggle;

	public Transform totalScore;

	public Transform liuShui;

	public Button totalScoreBtn;

	public Button liuShuiBtn;

	public Button liuShuiBtn1;

	public Button totalScoreCloseBtn;

	public Button liuShuiCloseBtn;

	public Transform scoreOffTipPre;

	public GameObject jiaoTip;

	public Button jiaoTipBtn;

	public Text timeText;

	private Card _daCard;

	private Table _table;

	private Character _current;

	private bool _mopai;

	private CharacterCard _sel;

	private Character _next;

	private float _thinkTime;

	private bool _isStartTurn;

	private bool _isGameOver;

	private int _totalTurnTime;

	private int _curTurnTime;

	private bool _isWaitOtherOp;

	private UserOpState _userOpState;

	private List<int> _totalScoreList;

	private readonly int _firstScore;

	private readonly int _diFen;

	private readonly int _maxOdd;

	private int _chipRatio;

	private int _gameNum;

	private int _maxMin;

	private bool _isHalfExit;

	public GameObject gangTip;

	private List<Card> _gangList;

	public Button helpBtn;

	public Button helpContentBtn;

	public GameObject helpContent;

	private long _timer1;

	private long _timer2;

	private long _timer3;

	private long _timer4;

	private long _timer5;

	private long _timer6;

	private long _timer7;

	private long _timer8;

	private CCancellationToken ctx;

	private bool _isHaveAddTime;

	public Character Current
	{
		get
		{
			return null;
		}
	}

	public override void OnInit()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void ResetGame()
	{
	}

	private void QuitGame()
	{
	}

	private void StartGame()
	{
	}

	private void obf10_1()
	{
	}

	private IEnumerator RandomDianTest()
	{
		return null;
	}

	private void obf5_2()
	{
	}

	private void ShowQue()
	{
	}

	private void QueTong()
	{
	}

	private void QueTiao()
	{
	}

	private void QueWan()
	{
	}

	private void SetQue(int index, Mahjong.Color color, bool isMove = false)
	{
	}

	private void QueOp(Mahjong.Color color)
	{
	}

	private void Turn(Character current, bool mopai)
	{
	}

	private void ShowResult()
	{
	}

	private void UpdateTotalScore()
	{
	}

	public void AddTotalScore(int index, int off)
	{
	}

	public void UpdateLiuShui()
	{
	}

	public void ShowJiaoTip(List<HuCard> huCards)
	{
	}

	public void HideJiaoTip()
	{
	}

	private void TurnSelf(bool mopai)
	{
	}

	private void ShowCurrentTrunDir(Character character)
	{
	}

	private void UpdateTurnTime()
	{
	}

	public void UpdateCardNum()
	{
	}

	private void SetTurnDir(int index, bool isShow)
	{
	}

	public void DaCard(Card card)
	{
	}

	public void SelectOp(List<ActionType> acts)
	{
	}

	public void UserOp(ActionType actType, Card gangCard = default)
	{
	}

	public void Hu()
	{
	}

	public void Gang(Card card = default)
	{
	}

	public void Peng()
	{
	}

	public void Guo()
	{
	}

	public void PlayOpAnim(GameObject player, ActionType act)
	{
	}

	public void PlayOpSound(GameObject player, ActionType act)
	{
	}

	private float GetAIThinkTime()
	{
		return default;
	}

	private static void PrintCards(Character c)
	{
	}

	private ActionType InputAction(Character c, List<ActionType> acts, Card card)
	{
		return default;
	}

	private Character AskAction(Character current, Character next, CharacterCard sel, ref bool mopai, ref bool isUserOp)
	{
		return null;
	}

	public void OnEsc()
	{
	}

	public void ClickBg()
	{
	}

	private void UpdateTimeText()
	{
	}

	private void AddTime()
	{
	}

	private void CheckCatched(bool isJiao)
	{
	}

	public SiChuanMahjongPanel()
	{
	}

	private void _003COnInit_003Eb__77_0()
	{
	}

	private void _003COnInit_003Eb__77_1()
	{
	}

	private void _003COnInit_003Eb__77_2()
	{
	}

	private void _003COnInit_003Eb__77_3()
	{
	}

	private void _003COnInit_003Eb__77_4()
	{
	}

	private void _003COnInit_003Eb__77_5()
	{
	}

	private void _003COnInit_003Eb__77_6()
	{
	}

	private void _003COnInit_003Eb__77_7()
	{
	}

	private void _003COnInit_003Eb__77_8()
	{
	}

	private void _003COnInit_003Eb__77_9()
	{
	}

	private void _003COnInit_003Eb__77_10(bool t)
	{
	}

	private void _003COnInit_003Eb__77_11()
	{
	}

	private void _003COnInit_003Eb__77_12()
	{
	}

	private void _003COnInit_003Eb__77_13()
	{
	}

	private void _003COnInit_003Eb__77_14()
	{
	}

	private void _003COnInit_003Eb__77_15()
	{
	}

	private void _003COnInit_003Eb__77_16()
	{
	}

	private void _003COnInit_003Eb__77_17()
	{
	}

	private void _003COnInit_003Eb__77_18()
	{
	}

	private void _003COnInit_003Eb__77_19()
	{
	}

	private void _003COnEsc_003Eb__118_0()
	{
	}
}
