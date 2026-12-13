using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using DG.Tweening;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class GameMainPanel : BasePanel
{







	public Text Money;

	public Button phoneBtn;

	public Transform BuffGroupParent;

	public GameObject BuffTips;

	public GameObject emotionPrefab;

	public MainEmotionDetail emotionDetail;

	public GameObject PickUpObj;

	public Button EndTheDayBtn;

	public Button mapBtn;

	public MainBottomDetail BottomDetail;

	public Button JobBtn;

	[HideInInspector]
	public List<BuffInfo> curBuffList;

	public GameObject OperationTips;

	public MainTaskShowDetail TaskShowDetail;

	private Tween tweenanim;

	public VolunteerShowDetail VolunteerDetail;

	public Button bagBtn;

	public staminaSlider StaminaSlider;

	public MentailyShowDetail MentailyDetail;

	public GameObject PhoneRedDot;

	public Button checkPeopleBtn;

	public GameObject TimeBarObj;

	public GameObject rankParentObj;

	public Animator TimeAnim;

	public GameObject NoAccommodation;

	public Button EvaluateBtn;

	private GameObject guideHandObj;

	public GameObject NightOverObj;

	public GameObject JijiangNightOverObj;

	public GameObject rendObjWaring;

	public GameObject wareObjWaring;

	public Button houseDetailBtn;

	public GameObject qianfeiTips;

	public Button gohomeBtn;

	public Button friendBtn;

	public Image friendIcon;

	public Text friendName;

	public Text friendReleation;

	public Text friendState;

	public GameObject phoneNoticeTipsObj;

	public GameObject phoneCallObj;

	private int phoneseconds;

	public GameObject orderTipsObj;

	private long coroutineid;

	private bool isDying;

	private float reduceHealthyPerMinute;

	private float pertime;

	protected override void Start()
	{
	}

	private void NoticeTaohuoRedDot(params object[] pars)
	{
	}

	public void NoticeBagWightChange(params object[] pars)
	{
	}

	public void NoticePhoneOpen(bool Shake, PhonePanel.PhoneType type = default, UnityAction action = default)
	{
	}

	public void NoticeBusMoveAfter(params object[] pars)
	{
	}

	public void InitRankObj()
	{
	}

	private void CheckSomeWarning()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private bool CheckTalentShowMark()
	{
		return default;
	}

	public void SetGuiderOperation(int type)
	{
	}

	public override void OnInit()
	{
	}

	private void EndDayFunction()
	{
	}

	public override void OnDispose()
	{
	}

	public override void OnFrozen()
	{
	}

	public override void OnRecovery()
	{
	}

	public override void HidePanel()
	{
	}

	public void ChangeEmotinShow()
	{
	}

	public void LoadGameMainInit(PlayerConf playerConf)
	{
	}

	public void InitConfData(PlayerConf playerConf, bool isShowFMTip = true)
	{
	}

	public void InitMoney(PlayerConf playerConf)
	{
	}

	public void InitStamina(PlayerConf conf)
	{
	}

	public void InitHealthy(PlayerConf conf)
	{
	}

	private Vector3 GetPlayerUIPos()
	{
		return default;
	}

	public void ShowPlayerTaskTop(params object[] pars)
	{
	}

	public void ShowPickUpToBag(string spritename)
	{
	}

	public void NoticeBagAddItem(params object[] pars)
	{
	}

	public void UpdateVolunteerValue(int value)
	{
	}

	private void NoticeVolunteerOutTime(params object[] pars)
	{
	}

	private void NoticeVolunteerisShow(params object[] pars)
	{
	}

	private void NoticeChacterRedDot(params object[] pars)
	{
	}

	private void NoticeFoodRedDot(params object[] pars)
	{
	}

	public void NoticeAddMainTask(params object[] pars)
	{
	}

	public void NoticeRemoveMainTask(params object[] pars)
	{
	}

	private void NoticeAddTaskWithOutReward(params object[] pars)
	{
	}

	public void NoticeUpdateTaskProgress(params object[] pars)
	{
	}

	public void NoticeAddTaskShow(params object[] pars)
	{
	}

	public void NoticeRemoveTask(params object[] pars)
	{
	}

	public void NoticeTaskComplete(params object[] pars)
	{
	}

	public void AddNewDebuff(int configid, bool isinit = false)
	{
	}

	public void RemoveNewDebuff(int configid)
	{
	}

	public void SetDebuffPosAnim(GameObject go, bool isinit, int index)
	{
	}

	public void SetBuffTips(GameObject go, string tips, string desc, int tipscolor = 0)
	{
	}

	private void SortCurBuffPos()
	{
	}

	public void AddDebuff(params object[] pars)
	{
	}

	public void RemoveDebuff(params object[] pars)
	{
	}

	public int GetIndexByBuffId(int buffid)
	{
		return default;
	}

	public void Release()
	{
	}

	public void OpenBagPanel()
	{
	}

	public void SetTempConf(PlayerConf conf)
	{
	}

	public void UpdateDayData(PlayerConf conf)
	{
	}

	public void UpdateTime(int seconds, bool isShowFMTip = true)
	{
	}

	public void SetisVoluteer(bool isVoluteer)
	{
	}

	private void CheckNightOverInfo()
	{
	}

	private void Update()
	{
	}

	private void answerPhone(string npcwechat)
	{
	}

	public GameMainPanel()
	{
	}

	private void _003CShowPanel_003Eb__50_0(Sprite s)
	{
	}

	private void _003COnInit_003Eb__53_2()
	{
	}

	private void _003COnInit_003Eb__53_3()
	{
	}

	private void _003COnInit_003Eb__53_9()
	{
	}

	private void _003CShowPickUpToBag_003Eb__67_0(Sprite o)
	{
	}

	private void _003CShowPickUpToBag_003Eb__67_1()
	{
	}

	private void _003CNoticeBagAddItem_003Eb__69_0()
	{
	}

	private void _003CUpdate_003Eb__100_0()
	{
	}

	private void _003CUpdate_003Eb__100_1()
	{
	}
}
