using System;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class SFGameUIPanel : BasePanel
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

	public GameObject OverPanel;

	private bool isShowContent;

	private Vector3 worldPos;

	private Camera uicamera;

	private Transform Canvas;

	public GameObject GuideF;

	public GameObject EffObj;

	public Text baseMoney;

	public Text jixiaoMoney;

	public Text baseTarget;

	public Transform UpEffect;

	public GameObject UIGuideObj;

	public Button StartBtn;

	public Button GuideexplainBtn;

	public GameObject completeEffect;

	public GameObject tooltipsObj;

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

	public void NoticeGuideTxt(string txt, Vector3 world)
	{
	}

	public void NoticeGuideClose()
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

	public override void HidePanel()
	{
	}

	public void ShowAddKPIAnima(int money, int addmoney)
	{
	}

	public void SetTargetUpdateValue(int value)
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public SFGameUIPanel()
	{
	}

	private void _003COpenNPCContent_003Eb__35_0()
	{
	}

	private void _003COnInit_003Eb__41_0()
	{
	}

	private void _003COnInit_003Eb__41_1()
	{
	}
}
