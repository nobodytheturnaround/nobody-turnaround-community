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

public partial class SiChuanMahjongPanel : BasePanel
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

	internal List<GameObject> _huTagList;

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

	internal Card _daCard;

	internal Table _table;

	internal Character _current;

	internal bool _mopai;

	internal CharacterCard _sel;

	internal Character _next;

	internal float _thinkTime;

	internal bool _isStartTurn;

	internal bool _isGameOver;

	internal int _totalTurnTime;

	internal int _curTurnTime;

	internal bool _isWaitOtherOp;

	internal UserOpState _userOpState;

	internal List<int> _totalScoreList;

	internal readonly int _firstScore;

	internal readonly int _diFen;

	internal readonly int _maxOdd;

	internal int _chipRatio;

	internal int _gameNum;

	internal int _maxMin;

	internal bool _isHalfExit;

	public GameObject gangTip;

	internal List<Card> _gangList;

	public Button helpBtn;

	public Button helpContentBtn;

	public GameObject helpContent;

	internal long _timer1;

	internal long _timer2;

	internal long _timer3;

	internal long _timer4;

	internal long _timer5;

	internal long _timer6;

	internal long _timer7;

	internal long _timer8;

	internal CCancellationToken ctx;

	internal bool _isHaveAddTime;

	public Character Current
	{
		get
		{
			// AUTOGEN SiChuanMahjongPanel.get_Current
			return this._current;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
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

	internal void ResetGame()
	{
	}

	internal void QuitGame()
	{
		// AUTOGEN SiChuanMahjongPanel.QuitGame
		FrameWork.GameManager pFVar1 = default;
		FrameWork.UIManager pFVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_UIManager, pFVar2 != null))) {
			pFVar2.ExitPanel((PanelName)0x87);
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_UIManager, pFVar2 != null))) {
				pFVar2.UnloadPanel((PanelName)0x87);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void StartGame()
	{
	}

	internal void obf10_1()
	{
	}

	internal IEnumerator RandomDianTest()
	{
		return null;
	}

	internal void obf5_2()
	{
	}

	internal void ShowQue()
	{
		// AUTOGEN SiChuanMahjongPanel.ShowQue
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.queObj;
		pUVar1.SetActive(true);
		return;
		// END-AUTOGEN
	}

	internal void QueTong()
	{
	}

	internal void QueTiao()
	{
	}

	internal void QueWan()
	{
	}

	internal void SetQue(int index, Mahjong.Color color, bool isMove = false)
	{
	}

	internal void QueOp(Mahjong.Color color)
	{
	}

	internal void Turn(Character current, bool mopai)
	{
	}

	internal void ShowResult()
	{
	}

	internal void UpdateTotalScore()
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

	internal void TurnSelf(bool mopai)
	{
	}

	internal void ShowCurrentTrunDir(Character character)
	{
	}

	internal void UpdateTurnTime()
	{
	}

	public void UpdateCardNum()
	{
	}

	internal void SetTurnDir(int index, bool isShow)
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

	internal float GetAIThinkTime()
	{
		return default;
	}

	internal static void PrintCards(Character c)
	{
	}

	internal ActionType InputAction(Character c, List<ActionType> acts, Card card)
	{
		return default;
	}

	internal Character AskAction(Character current, Character next, CharacterCard sel, ref bool mopai, ref bool isUserOp)
	{
		return null;
	}

	public void OnEsc()
	{
	}

	public void ClickBg()
	{
	}

	internal void UpdateTimeText()
	{
	}

	internal void AddTime()
	{
	}

	internal void CheckCatched(bool isJiao)
	{
	}

	public SiChuanMahjongPanel()
	{
	}

	internal void _003COnInit_003Eb__77_0()
	{
	}

	internal void _003COnInit_003Eb__77_1()
	{
	}

	internal void _003COnInit_003Eb__77_2()
	{
	}

	internal void _003COnInit_003Eb__77_3()
	{
	}

	internal void _003COnInit_003Eb__77_4()
	{
	}

	internal void _003COnInit_003Eb__77_5()
	{
	}

	internal void _003COnInit_003Eb__77_6()
	{
	}

	internal void _003COnInit_003Eb__77_7()
	{
	}

	internal void _003COnInit_003Eb__77_8()
	{
	}

	internal void _003COnInit_003Eb__77_9()
	{
	}

	internal void _003COnInit_003Eb__77_10(bool t)
	{
	}

	internal void _003COnInit_003Eb__77_11()
	{
	}

	internal void _003COnInit_003Eb__77_12()
	{
	}

	internal void _003COnInit_003Eb__77_13()
	{
	}

	internal void _003COnInit_003Eb__77_14()
	{
	}

	internal void _003COnInit_003Eb__77_15()
	{
	}

	internal void _003COnInit_003Eb__77_16()
	{
	}

	internal void _003COnInit_003Eb__77_17()
	{
	}

	internal void _003COnInit_003Eb__77_18()
	{
	}

	internal void _003COnInit_003Eb__77_19()
	{
	}

	internal void _003COnEsc_003Eb__118_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__77_0()
	{
	}

	internal void _OnInit_b__77_1()
	{
	}

	internal void _OnInit_b__77_2()
	{
		// AUTOGEN SiChuanMahjongPanel._OnInit_b__77_2
		this.OnEsc();
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__77_3()
	{
	}

	internal void _OnInit_b__77_4()
	{
	}

	internal void _OnInit_b__77_5()
	{
	}

	internal void _OnInit_b__77_6()
	{
	}

	internal void _OnInit_b__77_7()
	{
	}

	internal void _OnInit_b__77_8()
	{
	}

	internal void _OnInit_b__77_9()
	{
	}

	internal void _OnInit_b__77_11()
	{
		// AUTOGEN SiChuanMahjongPanel._OnInit_b__77_11
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.totalScore;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(true);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _OnInit_b__77_12()
	{
	}

	internal void _OnInit_b__77_13()
	{
	}

	internal void _OnInit_b__77_14()
	{
		// AUTOGEN SiChuanMahjongPanel._OnInit_b__77_14
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.totalScore;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _OnInit_b__77_15()
	{
		// AUTOGEN SiChuanMahjongPanel._OnInit_b__77_15
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.liuShui;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _OnInit_b__77_16()
	{
	}

	internal void _OnInit_b__77_17()
	{
		// AUTOGEN SiChuanMahjongPanel._OnInit_b__77_17
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.helpContent;
		pUVar1.SetActive(false);
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__77_18()
	{
	}

	internal void _OnInit_b__77_19()
	{
		// AUTOGEN SiChuanMahjongPanel._OnInit_b__77_19
		UnityEngine.GameObject pUVar1 = default;
		pUVar1 = this.jiaoTip;
		pUVar1.SetActive(false);
		return;
		// END-AUTOGEN
	}

	internal void _OnEsc_b__118_0()
	{
		// AUTOGEN SiChuanMahjongPanel._OnEsc_b__118_0
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this._isHalfExit = true;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ExitPanel((PanelName)0x87);
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
