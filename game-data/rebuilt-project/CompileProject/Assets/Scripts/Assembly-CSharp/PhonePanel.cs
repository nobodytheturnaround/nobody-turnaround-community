using System;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public partial class PhonePanel : BasePanel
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

	internal float mapscale;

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

	internal void CloseWorkPosShow()
	{
		// AUTOGEN PhonePanel.CloseWorkPosShow
		int iVar2 = default;
		int iVar6 = default;
		object lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		iVar6 = 0;
		while (Comma.Seq(pUVar1 = this.mapTransform, pUVar1 != null)) {
			lVar3 = pUVar1.Find("work");
			if (Cv.Z(((UnityEngine.Transform)lVar3))) {
				break;
			}
			iVar2 = (int)(((UnityEngine.Transform)lVar3).childCount);
			if (iVar2 <= iVar6) {
				return;
			}
			pUVar1 = this.mapTransform;
			if (pUVar1 == null) {
				break;
			}
			lVar3 = pUVar1.Find("work");
			if (Cv.Z(((UnityEngine.Transform)lVar3))) {
				break;
			}
			lVar3 = ((UnityEngine.Transform)lVar3).GetChild(iVar6);
			if (Cv.Z(((UnityEngine.Transform)lVar3))) {
				break;
			}
			lVar3 = ((UnityEngine.Transform)lVar3).gameObject;
			if (Cv.Z(((UnityEngine.GameObject)lVar3))) {
				break;
			}
			((UnityEngine.GameObject)lVar3).SetActive(false);
			iVar6 = (int)(iVar6 + 1);
		}
		// END-AUTOGEN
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

	internal void OpenPanel(PhoneType phoneType, object[] objs = default)
	{
	}

	public void OpenCommmunictionPanel(npcBriefConfig _npc)
	{
		// AUTOGEN PhonePanel.OpenCommmunictionPanel
		PhoneCommunicationPanel __this_00 = default;
		__this_00 = this.CommunicationPanel;
		this.current = (PhonePanel.PhoneType)(8);
		__this_00.ShowPanel(_npc, this);
		return;
		// END-AUTOGEN
	}

	public void OpenRandomChatCommunictionPanel(RandomPhoneFriend _rpf)
	{
		// AUTOGEN PhonePanel.OpenRandomChatCommunictionPanel
		PhoneCommunicationPanel __this_00 = default;
		__this_00 = this.CommunicationPanel;
		this.current = (PhonePanel.PhoneType)(8);
		__this_00.ShowPanel(_rpf, this);
		return;
		// END-AUTOGEN
	}

	internal void NoticeShowTakeOutDisPlay(params object[] pars)
	{
	}

	internal void RemoveTakeOutDidplay(params object[] pars)
	{
	}

	internal void NoticeTaohuoRedDot(params object[] pars)
	{
	}

	internal void Update()
	{
	}

	internal void InitDays()
	{
	}

	public PhonePanel()
	{
	}

	internal void _003COnInit_003Eb__30_0()
	{
	}

	internal void _003COnInit_003Eb__30_1()
	{
	}

	internal void _003COnInit_003Eb__30_2()
	{
	}

	internal void _003COnInit_003Eb__30_3()
	{
	}

	internal void _003COnInit_003Eb__30_4()
	{
	}

	internal void _003COnInit_003Eb__30_5()
	{
	}

	internal void _003COnWillShowPanel_003Eb__32_0(Sprite s)
	{
	}

	internal void _003COnWillShowPanel_003Eb__32_1(Sprite s)
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__30_0()
	{
	}

	internal void _OnInit_b__30_1()
	{
	}

	internal void _OnInit_b__30_2()
	{
		// AUTOGEN PhonePanel._OnInit_b__30_2
		this.OpenPanel(default, null);
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__30_3()
	{
	}

	internal void _OnInit_b__30_4()
	{
	}

	internal void _OnInit_b__30_5()
	{
	}

	// LAMBDAGEN-END

}
