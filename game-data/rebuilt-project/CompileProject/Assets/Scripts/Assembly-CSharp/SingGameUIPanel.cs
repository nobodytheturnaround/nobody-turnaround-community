using System;
using System.Collections.Generic;
using System.Runtime.InteropServices;
using FrameWork;
using SmallGame;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class SingGameUIPanel : BasePanel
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

	internal List<SongPic> songPics;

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

	internal RectTransform SongListContent;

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

	internal int State;

	internal RectTransform[] rects;

	internal int[] Indexs;

	internal float heightNormal;

	[DisplayOnly]
	public int songListCount;

	internal UnityAction RightBtnAction;

	internal UnityAction BackBtnAction;

	internal float playMusicTime;

	internal SingDataTime obf9_1;

	internal bool DelayPlay;

	internal UnityAction action;

	internal SongPic nowPic;

	internal SingGameManager gameManager;

	internal bool isOriginalTrue;

	internal float startTime;

	internal bool isDot;

	internal bool isUpdate;

	public int GetStartCountdownSecond
	{
		get
		{
			// AUTOGEN SingGameUIPanel.get_GetStartCountdownSecond
			int iVar2 = default;
			UnityEngine.Transform pUVar1 = default;
			pUVar1 = this.StartCountdown;
			iVar2 = (int)(pUVar1.childCount);
			return iVar2;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public override void HidePanel()
	{
		// AUTOGEN SingGameUIPanel.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x9c);
		return;
		// END-AUTOGEN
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

	internal void OnClickLeftButton()
	{
	}

	internal void OnClickRightButton()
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
		// AUTOGEN SingGameUIPanel.LoadingPlayAim
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.SingStartAnimator;
		if (pUVar1 != null) {
			pUVar1.enabled = true;
			pUVar1 = this.SingStartAnimator;
			if (pUVar1 != null) {
				pUVar1.Play("");
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void SingLoadingOver()
	{
	}

	internal void PlaySing()
	{
	}

	public void ShowStartCountdown(SingDataTime endTime, UnityAction _action)
	{
	}

	public void ResetLrc(string[] words)
	{
		// AUTOGEN SingGameUIPanel.ResetLrc
		SongLrc __this_00 = default;
		__this_00 = this.LrcCtrl;
		__this_00.ResetUI(words);
		return;
		// END-AUTOGEN
	}

	internal void RefreshLeftRightBtn()
	{
		// AUTOGEN SingGameUIPanel.RefreshLeftRightBtn
		int iVar3 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.Transform pUVar2 = default;
		pUVar1 = this.LeftBtn;
		if (pUVar1 != null) {
			pUVar1.interactable = Cv.B(0 < this.songListCount);
			pUVar2 = this.SongListTrans;
			pUVar1 = this.RightBtn;
			if (pUVar2 != null) {
				iVar3 = (int)(pUVar2.childCount);
				if (pUVar1 != null) {
					pUVar1.interactable = Cv.B(5 < iVar3 - this.songListCount);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void ResetUI(List<int> singsID, SingGameManager sgm)
	{
	}

	internal void OnPlaySong()
	{
	}

	internal void OnPlayAgein()
	{
		// AUTOGEN SingGameUIPanel.OnPlayAgein
		SingGameManager __this_00 = default;
		SingGameUIPanel.SongPic pSVar1 = default;
		this.State = 1;
		this.ResetSing();
		pSVar1 = this.nowPic;
		__this_00.StartSingASong(pSVar1.SongID, true, false);
		return;
		// END-AUTOGEN
	}

	internal void ResetSing()
	{
	}

	internal void OnClickOriginal()
	{
		// AUTOGEN SingGameUIPanel.OnClickOriginal
		bool bVar1 = default;
		UnityEngine.GameObject lVar4 = default;
		UnityEngine.Transform pUVar2 = default;
		pUVar2 = this.OriginalTrueTrans;
		if (pUVar2 != null) {
			lVar4 = pUVar2.gameObject;
			bVar1 = Cv.B(this.isOriginalTrue);
			if (lVar4 != null) {
				lVar4.SetActive(Cv.B(bVar1 == false));
				this.isOriginalTrue = this.isOriginalTrue == false;
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void ResetClickOriginal()
	{
		// AUTOGEN SingGameUIPanel.ResetClickOriginal
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.OriginalTrueTrans;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				this.isOriginalTrue = false;
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void SetSongPic(List<int> singsID)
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

	internal void SerPlayAgeinBtn(bool isRe)
	{
		// AUTOGEN SingGameUIPanel.SerPlayAgeinBtn
		UnityEngine.UI.Button pUVar1 = default;
		pUVar1 = this.PlayAgeinBtn;
		pUVar1.interactable = Cv.B(isRe);
		if (isRe) {
			UnityEngine.Debug.Log("\u5b58\u5728\u5f55\u97f3\u6587\u4ef6", default);
		}
		return;
		// END-AUTOGEN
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
		// AUTOGEN SingGameUIPanel.BreakOff
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.KTVScreenTrans;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(true);
				pUVar1 = this.SingLrcTrans;
				if (pUVar1 != null) {
					lVar3 = pUVar1.gameObject;
					if (lVar3 != null) {
						lVar3.SetActive(false);
						pUVar1 = this.SongTrans;
						if (pUVar1 != null) {
							lVar3 = pUVar1.gameObject;
							if (lVar3 != null) {
								lVar3.SetActive(true);
								pUVar1 = this.SettlementTrans;
								if (pUVar1 != null) {
									lVar3 = pUVar1.gameObject;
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
		// END-AUTOGEN
	}

	public void ShowLrc(LyricsSpectrum lrc)
	{
	}

	internal void PlayDotCountdown(bool isTrue)
	{
		// AUTOGEN SingGameUIPanel.PlayDotCountdown
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.SingDotAnimator;
		if (pUVar1 != null) {
			pUVar1.enabled = true;
			pUVar1 = this.SingDotAnimator;
			if (pUVar1 != null) {
				pUVar1.Play("");
				this.startTime = 0.0f;
				this.isDot = isTrue;
				return;
			}
		}
		// END-AUTOGEN
	}

	public void PlayCountdown()
	{
		// AUTOGEN SingGameUIPanel.PlayCountdown
		this.isUpdate = true;
		return;
		// END-AUTOGEN
	}

	public void SingOver()
	{
	}

	internal void Update()
	{
	}

	internal void DotLoading()
	{
	}

	internal void CountdownLoading()
	{
	}

	public SingGameUIPanel()
	{
	}

	internal void _003COnPlaySong_003Eb__95_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnPlaySong_b__95_1()
	{
	}

	// LAMBDAGEN-END

}
