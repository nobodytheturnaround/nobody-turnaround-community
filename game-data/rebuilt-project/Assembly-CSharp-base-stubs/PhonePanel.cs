using System;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class PhonePanel : BasePanel
{
	public enum PhoneType
	{
		Main = 0,
		Map = 1,
		TakeOutResult = 2,
		TaoHuo = 3,
		IntroduceWork = 4,
		Chat = 5,
		EditorChat = 6,
		PeopleConnect = 7,
		Communication = 8,
		NightFriendChat = 9,
		NewsApp = 10
	}


	public Image phoneIm;

	public Image phonebg;

	public Text week;

	public Text data;

	public Text time;

	public Text smalltime;

	public Button wechatBtn;

	public Button mapBtn;

	public Button mapReturn;

	public Button taohuoBtn;

	public Button appJopBtn;

	public Button skillBtn;

	public Button newsBtn;

	public Transform mapTransform;

	public PhoneType current;

	public GameObject desktop;

	public GameObject mappanel;

	public GameObject topmenu;

	private float mapscale;

	public GameObject taohuoRedDot;

	public takeOutResult outResult;

	public ShoppongPanel shoppong;

	public IntroductionWorkingpanel IntroduceWorkPanel;

	public PhoneChatPanel phChatPanel;

	public PhoneFriendsPanel frientPanel;

	public PhoneCommunicationPanel CommunicationPanel;

	public NewAppPanel newsAppPanel;

	public RectTransform batteryRect;

	public UnityAction takeOutAction;

	protected override void Start()
	{
	}

	public override void OnInit()
	{
	}

	private void CloseWorkPosShow()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
	}

	public void UpdateCameraFieldOfView(int endValue)
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void OpenWorkMap(int workid)
	{
	}

	private void OpenPanel(PhoneType phoneType, object[] objs = default)
	{
	}

	public void OpenCommmunictionPanel(npcBriefConfig _npc)
	{
	}

	public void OpenRandomChatCommunictionPanel(RandomPhoneFriend _rpf)
	{
	}

	private void NoticeShowTakeOutDisPlay(params object[] pars)
	{
	}

	private void RemoveTakeOutDidplay(params object[] pars)
	{
	}

	private void NoticeTaohuoRedDot(params object[] pars)
	{
	}

	private void Update()
	{
	}

	private void InitDays()
	{
	}

	public PhonePanel()
	{
	}

	private void _003COnInit_003Eb__30_0()
	{
	}

	private void _003COnInit_003Eb__30_1()
	{
	}

	private void _003COnInit_003Eb__30_2()
	{
	}

	private void _003COnInit_003Eb__30_3()
	{
	}

	private void _003COnInit_003Eb__30_4()
	{
	}

	private void _003COnInit_003Eb__30_5()
	{
	}

	private void _003COnWillShowPanel_003Eb__32_0(Sprite s)
	{
	}

	private void _003COnWillShowPanel_003Eb__32_1(Sprite s)
	{
	}
}
