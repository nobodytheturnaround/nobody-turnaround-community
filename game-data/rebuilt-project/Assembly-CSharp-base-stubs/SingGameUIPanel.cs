using System;
using System.Collections.Generic;
using System.Runtime.InteropServices;
using FrameWork;
using SmallGame;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class SingGameUIPanel : BasePanel
{
	public class SongPic
	{
		public int SongID;

		public GameObject NowObject;

		public Image SongImg;

		public Text NameText;

		public Text MaxScoreName;

		public Text MaxScoreNumber;

		public Image Check;

		public Image ClickPlayIco;

		public bool IsCheck;

		public bool IsPlay;

		public bool IsFirst;

		public SongPic()
		{
		}
	}


	public Transform KTVScreenTrans;

	public Button ExitButton;

	public Transform SingLrcTrans;

	public GameObject LrcLineObj;

	public Transform LrcLineTrans;

	public SongLrc LrcCtrl;

	public GameObject songPicObj;

	private List<SongPic> songPics;

	public Sprite[] SongTitle;

	public string[] SongNames;

	public string[] Originals;

	public Transform CountdownTrans;

	public Image countdownImg;

	public Text countdownText;

	public Text ScoreText;

	public Transform NoticePanel;

	public Text NoticeText;

	public Button NoticeRightBtn;

	public Button NoticeBackBtn;

	public Transform ZDPanel;

	public Transform SettlementTrans;

	public Text SettlementWordText;

	public Image SettSongImg;

	public Text SettSongNameText;

	public Text SettOriginalText;

	public Text SettNowScoreText;

	public Text SettMaxScoreText;

	public Button SettBackBtn;

	public Button SettReplayBtn;

	public Transform SettNewTrans;

	public Transform SongListTrans;

	private RectTransform SongListContent;

	public Button LeftBtn;

	public Button RightBtn;

	public float paddingLeft;

	public float paddingSpacing;

	public float paddingWidtd;

	public Sprite[] playAndStop;

	public Transform SongTrans;

	public Text NameText;

	public Text OriginalText;

	public Text MaxScoreText;

	public Text LastScoreText;

	public Button PlaySongBtn;

	public Button PlayAgeinBtn;

	public Button OriginalBtn;

	public Transform OriginalTrueTrans;

	public SingLrc singUI;

	public Transform toumingPanel;

	public SmallGameAnimatorEvent SingStartAimEvent;

	public Animator SingStartAnimator;

	public Animator SingDotAnimator;

	public Image TimeTipImg;

	public Text TimeTipText;

	public Text[] Lycs;

	public Transform ScoreTrans;

	public Transform StartCountdown;

	public Button songExitBtn;

	public Transform PinPuTrans;

	public int ppLength;

	public float maxHeight;

	private int State;

	private RectTransform[] rects;

	private int[] Indexs;

	private float heightNormal;

	[DisplayOnly]
	public int songListCount;

	private UnityAction RightBtnAction;

	private UnityAction BackBtnAction;

	private float playMusicTime;

	private SingDataTime obf9_1;

	private bool DelayPlay;

	private UnityAction action;

	private SongPic nowPic;

	private SingGameManager gameManager;

	private bool isOriginalTrue;

	private float startTime;

	private bool isDot;

	private bool isUpdate;

	public int GetStartCountdownSecond
	{
		get
		{
			return default;
		}
	}

	public override void HidePanel()
	{
	}

	protected override void Start()
	{
	}

	public void ShowPinPu(float[] spec)
	{
	}

	public void SetZDPanel(bool isShow)
	{
	}

	private void OnClickLeftButton()
	{
	}

	private void OnClickRightButton()
	{
	}

	public void ShowNoticePanel(string _word, UnityAction rightAction = default, UnityAction backAction = default, string rightWord = "", string backWord = "")
	{
	}

	public void HideNoticePanel()
	{
	}

	public void OnNoticeRightBtn()
	{
	}

	public void OnNoticeBackBtn()
	{
	}

	public void LoadingSing()
	{
	}

	public void LoadingPlayAim()
	{
	}

	private void SingLoadingOver()
	{
	}

	private void PlaySing()
	{
	}

	public void ShowStartCountdown(SingDataTime endTime, UnityAction _action)
	{
	}

	public void ResetLrc(string[] words)
	{
	}

	private void RefreshLeftRightBtn()
	{
	}

	public void ResetUI(List<int> singsID, SingGameManager sgm)
	{
	}

	private void OnPlaySong()
	{
	}

	private void OnPlayAgein()
	{
	}

	private void ResetSing()
	{
	}

	private void OnClickOriginal()
	{
	}

	private void ResetClickOriginal()
	{
	}

	private void SetSongPic(List<int> singsID)
	{
	}

	public void OnClick(int cnt)
	{
	}

	public void CheckAll(int cnt)
	{
	}

	public void CheckStop(int cnt)
	{
	}

	public void OnCheck(int cnt)
	{
	}

	private void SerPlayAgeinBtn(bool isRe)
	{
	}

	public void SetScore(float number)
	{
	}

	public void ShowSettlement(bool isNew, float maxScore, float lastScore)
	{
	}

	public void ShowKTVScreenSongPanel()
	{
	}

	public void BreakOff()
	{
	}

	public void ShowLrc(LyricsSpectrum lrc)
	{
	}

	private void PlayDotCountdown(bool isTrue)
	{
	}

	public void PlayCountdown()
	{
	}

	public void SingOver()
	{
	}

	private void Update()
	{
	}

	private void DotLoading()
	{
	}

	private void CountdownLoading()
	{
	}

	public SingGameUIPanel()
	{
	}

	private void _003COnPlaySong_003Eb__95_1()
	{
	}
}
