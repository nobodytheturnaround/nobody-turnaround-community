using System;
using DG.Tweening;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class SPGameUIPanel : BasePanel
{


	public Text coundTxt;

	public Image coundImage;

	public GameObject warning;

	public Text warningTxt;

	private int warningcounttime;

	private float warningtemptime;

	private bool isOpenWarning;

	public Text paperNumTxt;

	public GameObject npcontentobj;

	public Text npccontentTxt;

	public Text tips1;

	public Text tips2;

	public Button closeBtn;

	private int coundTime;

	private float temptime;

	[HideInInspector]
	public bool PauseTime;

	private bool isShowContent;

	private Vector3 worldPos;

	private Camera uicamera;

	private Transform Canvas;

	public GameObject OverPanel;

	public GameObject GuideF;

	public GameObject GuideSpace;

	public Slider promoteSlider;

	public GameObject EffObj;

	public Text baseMoney;

	public Text jixiaoMoney;

	public Text baseTarget;

	public Transform UpEffect;

	public Transform hitAreaParent;

	public GameObject UIGuideObj;

	public Button StartBtn;

	public Button GuideexplainBtn;

	public GameObject completeEffect;

	public GameObject tooltipsObj;

	private Tween slidertween;

	protected override void OnWillShowPanel()
	{
	}

	protected override void Start()
	{
	}

	public void UpdatePaperNum(int num)
	{
	}

	public void OpenNPCContent(Vector3 world)
	{
	}

	public void OpenOverPanel(int s1, int s2, UnityAction overaction)
	{
	}

	public void NoticeGuideTxt(int state, Vector3 world)
	{
	}

	public void NoticeGuideClose(int state)
	{
	}

	public void NoticePromoteSlider(float time, Vector2 pos, Vector3 world)
	{
	}

	public void SetTargetUpdateValue(int value)
	{
	}

	public float GetPromoteSliderValue()
	{
		return default;
	}

	public void NoticePromoteClose()
	{
	}

	public void OpenWarning(bool open)
	{
	}

	private void Update()
	{
	}

	public override void OnInit()
	{
	}

	public void ShowAddKPIAnima(int money, int addmoney)
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public SPGameUIPanel()
	{
	}

	private void _003COpenNPCContent_003Eb__38_0()
	{
	}

	private void _003COnInit_003Eb__49_0()
	{
	}

	private void _003COnInit_003Eb__49_1()
	{
	}
}
