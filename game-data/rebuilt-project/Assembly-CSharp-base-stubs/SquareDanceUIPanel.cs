using System;
using System.Collections.Generic;
using DG.Tweening;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class SquareDanceUIPanel : BasePanel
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

	private Tween tempoColorTween;

	private Tween tempoMoveTween;

	public SquareDacneOperatingUI OperatingUI;

	private bool isStart;

	private Transform target;

	private Camera UICamera;

	private Transform canvas;

	private List<Image> imgCodes;

	private bool isUpdate;

	private bool isColor;

	private bool isMove;

	private float colorCurTime;

	private float vectorCurTime;

	private float colorTime;

	private float vectorTime;

	private Color curColor;

	private Color targetColor;

	private Vector2 targetVector;

	private Vector2 curVector;

	private List<DANCEKeyCode> danceCodes;

	public override void ShowPanel(params object[] objs)
	{
	}

	protected override void Start()
	{
	}

	private void ResetUI()
	{
	}

	public void StartTipTrans()
	{
	}

	public void Init()
	{
	}

	public void HideComboUIPanel()
	{
	}

	public void FirstCountdown(float time)
	{
	}

	private void Countdown(int cnt)
	{
	}

	private void EndCountdown()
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
	}

	public void OnContinue()
	{
	}

	private void Update()
	{
	}

	private void ColorLoading()
	{
	}

	private void MoveLoading()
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

	private void _003CFirstCountdown_003Eb__47_0()
	{
	}

	private void _003CFirstCountdown_003Eb__47_1()
	{
	}

	private void _003CFirstCountdown_003Eb__47_2()
	{
	}
}
