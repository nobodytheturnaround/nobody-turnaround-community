using System;
using System.Collections.Generic;
using DG.Tweening;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class SquareDanceUIPanel : BasePanel
{

	public Transform STARTTRANS;

	public Transform SDCDText;

	public Text CDNumberText;

	public Animator CDNumAnimator;

	public Animator CDReturnAnima;

	public string CountinueAudioName;

	public string StartAudioName;

	public Transform COMBO;

	public Transform MUSIC;

	public Transform MusicalNotePoint;

	public GameObject[] MusicalNotes;

	public RectTransform TempoPoint;

	public Image[] Tempos;

	public Image tempo;

	public Button ExitBtn;

	public string[] EndWords;

	public Transform SCORINGTrans;

	public GameObject scoringCom;

	public Transform COMPOTrans;

	public Text CompoNumText;

	public Animator ComboAnimator;

	public Text IntimacyText;

	public Transform personTrans;

	public Text PersonText;

	public AudioClip SettlementAudio;

	public Transform Settlement;

	public Animator SettlementAnima;

	public Text SettScoreNumber;

	public Text PrefectText;

	public Text GreatText;

	public Text MissText;

	public Text SumText;

	public Button SettlementBtn;

	public Vector2 correctPos;

	internal Tween tempoColorTween;

	internal Tween tempoMoveTween;

	public SquareDacneOperatingUI OperatingUI;

	internal bool isStart;

	internal Transform target;

	internal Camera UICamera;

	internal Transform canvas;

	internal List<Image> imgCodes;

	internal bool isUpdate;

	internal bool isColor;

	internal bool isMove;

	internal float colorCurTime;

	internal float vectorCurTime;

	internal float colorTime;

	internal float vectorTime;

	internal Color curColor;

	internal Color targetColor;

	internal Vector2 targetVector;

	internal Vector2 curVector;

	internal List<DANCEKeyCode> danceCodes;

	public override void ShowPanel(params object[] objs)
	{
	}

	protected override void Start()
	{
		// AUTOGEN SquareDanceUIPanel.Start
		this.ResetUI();
		return;
		// END-AUTOGEN
	}

	internal void ResetUI()
	{
	}

	public void StartTipTrans()
	{
		// AUTOGEN SquareDanceUIPanel.StartTipTrans
		UnityEngine.Transform lVar5 = default;
		DANCEGameManager pDVar3 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.CameraManager pFVar2 = default;
		UnityEngine.Transform pUVar6 = default;
		if (this.isStart != false) {
			return;
		}
		lVar5 = this.transform;
		if (lVar5 != null) {
			pUVar6 = lVar5.parent;
			this.canvas = pUVar6;
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_CameraManager, pFVar2 != null))) {
				this.UICamera = pFVar2.UICamera;
				pDVar3 = DANCEGameManager.SP;
				if (pDVar3 != null) {
					this.target = pDVar3.PlayerTrans;
					this.isStart = true;
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void Init()
	{
		// AUTOGEN SquareDanceUIPanel.Init
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.COMBO;
		this.isUpdate = true;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				pUVar1 = this.MUSIC;
				if (pUVar1 != null) {
					lVar3 = pUVar1.gameObject;
					if (lVar3 != null) {
						lVar3.SetActive(true);
						pUVar1 = this.STARTTRANS;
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
		// END-AUTOGEN
	}

	public void HideComboUIPanel()
	{
		// AUTOGEN SquareDanceUIPanel.HideComboUIPanel
		UnityEngine.GameObject lVar4 = default;
		UnityEngine.Transform pUVar1 = default;
		UnityEngine.Animator pUVar2 = default;
		pUVar1 = this.COMBO;
		if (pUVar1 != null) {
			lVar4 = pUVar1.gameObject;
			if (lVar4 != null) {
				lVar4.SetActive(false);
				pUVar2 = this.ComboAnimator;
				if (pUVar2 != null) {
					pUVar2.enabled = false;
					pUVar1 = this.MUSIC;
					if (pUVar1 != null) {
						lVar4 = pUVar1.gameObject;
						if (lVar4 != null) {
							lVar4.SetActive(false);
							return;
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void FirstCountdown(float time)
	{
	}

	internal void Countdown(int cnt)
	{
	}

	internal void EndCountdown()
	{
	}

	public void ShowKeyCodePanel(DANCEKeyCode[] codes)
	{
	}

	public void HideKetCode()
	{
	}

	public void OnStop()
	{
		// AUTOGEN SquareDanceUIPanel.OnStop
		this.isUpdate = false;
		return;
		// END-AUTOGEN
	}

	public void OnContinue()
	{
		// AUTOGEN SquareDanceUIPanel.OnContinue
		this.isUpdate = true;
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	internal void ColorLoading()
	{
	}

	internal void MoveLoading()
	{
	}

	public void HideTempo(float time)
	{
	}

	public void MoveTempo(float time)
	{
	}

	public float GetTempoPosXScale()
	{
		return default;
	}

	public void ShowLightKeyCode(int len)
	{
	}

	public void ShowDarkKeyCode()
	{
	}

	public void ShowAddCombo(int cnt)
	{
	}

	public void ShowSubCombo()
	{
	}

	public void ShowJudging(int cnt)
	{
	}

	public void ShowEndUIPanel(int obf3_1, int hg)
	{
	}

	public void ShowTempo(float _scale, float _width, int cnt)
	{
	}

	public SquareDanceUIPanel()
	{
	}

	internal void _003CFirstCountdown_003Eb__47_0()
	{
	}

	internal void _003CFirstCountdown_003Eb__47_1()
	{
	}

	internal void _003CFirstCountdown_003Eb__47_2()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _FirstCountdown_b__47_0()
	{
		// AUTOGEN SquareDanceUIPanel._FirstCountdown_b__47_0
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound(this.CountinueAudioName);
		this.Countdown(2);
		return;
		// END-AUTOGEN
	}

	internal void _FirstCountdown_b__47_1()
	{
		// AUTOGEN SquareDanceUIPanel._FirstCountdown_b__47_1
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound(this.CountinueAudioName);
		this.Countdown(1);
		return;
		// END-AUTOGEN
	}

	internal void _FirstCountdown_b__47_2()
	{
		// AUTOGEN SquareDanceUIPanel._FirstCountdown_b__47_2
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound(this.StartAudioName);
		this.EndCountdown();
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
