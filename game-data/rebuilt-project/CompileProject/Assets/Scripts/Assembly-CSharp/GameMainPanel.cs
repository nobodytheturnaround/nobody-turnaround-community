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

public partial class GameMainPanel : BasePanel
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

	internal Tween tweenanim;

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

	internal GameObject guideHandObj;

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

	internal int phoneseconds;

	public GameObject orderTipsObj;

	internal long coroutineid;

	internal bool isDying;

	internal float reduceHealthyPerMinute;

	internal float pertime;

	protected override void Start()
	{
	}

	internal void NoticeTaohuoRedDot(params object[] pars)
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

	internal void CheckSomeWarning()
	{
		// AUTOGEN GameMainPanel.CheckSomeWarning
		int iVar1 = default;
		bool isShow = default;
		FrameWork.GameManager pFVar2 = default;
		FrameWork.PlayerManager pFVar3 = default;
		NightEventSystem pNVar4 = default;
		NightLabel pNVar5 = default;
		WarehouseSystem pWVar6 = default;
		WarehouseModel pWVar7 = default;
		pFVar2 = FrameWork.GameManager.Instance;
		if (((pFVar2 != null) && (Comma.Seq(pFVar3 = pFVar2.m_PlayerManager, pFVar3 != null))) && (Comma.Seq(pNVar4 = pFVar3.nightSystem, pNVar4 != null))) {
			pNVar5 = pNVar4._curNightLabel;
			if (((pNVar5 == null) || (Comma.Seq(iVar1 = (int)(pNVar5.maxDays), iVar1 < 1))) || ((2 < pNVar5.id - 0xc9U || (pNVar5.continueDay < iVar1 + -1)))) {
				isShow = Cv.B(false);
			} else {
				isShow = Cv.B(true);
			}
			Extension.SetVisable(this.rendObjWaring, Cv.B(isShow));
			pFVar2 = FrameWork.GameManager.Instance;
			if (((pFVar2 != null) && (Comma.Seq(pFVar3 = pFVar2.m_PlayerManager, pFVar3 != null))) && ((Comma.Seq(pWVar6 = pFVar3.GetWarehouseSystem, pWVar6 != null && (Comma.Seq(pWVar7 = pWVar6.warehouseModel, pWVar7 != null)))))) {
				if ((pWVar7.isHave == false) || ((long)pWVar7._rentTime != 1)) {
					Extension.SetVisable(this.wareObjWaring, Cv.B(false));
					return;
				}
				Extension.SetVisable(this.wareObjWaring, Cv.B(true));
				return;
			}
		}
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	internal bool CheckTalentShowMark()
	{
		// AUTOGEN GameMainPanel.CheckTalentShowMark
		FrameWork.PlayerManager __this_00 = default;
		int iVar4 = default;
		int iVar5 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.DataManager pFVar3 = default;
		PlayerConf pPVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if (((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_PlayerManager, __this_00 != null))) && (Comma.Seq(pPVar2 = __this_00.PlayerConf, pPVar2 != null))) {
			iVar4 = (int)(pPVar2.TalentPoints);
			iVar5 = (int)(__this_00.physiqueLevel);
			pFVar1 = FrameWork.GameManager.Instance;
			if ((pFVar1 != null) && (Comma.Seq(pFVar3 = pFVar1.m_DataManager, pFVar3 != null))) {
				iVar5 = (int)(pFVar3.GetAttributeExpByLevel(iVar5 + 1));
				pPVar2 = __this_00.PlayerConf;
				if (pPVar2 != null) {
					if (iVar5 - pPVar2._physique <= iVar4) {
						return true;
					}
					iVar5 = (int)(__this_00.intelligenceLevel);
					pFVar1 = FrameWork.GameManager.Instance;
					if ((pFVar1 != null) && (Comma.Seq(pFVar3 = pFVar1.m_DataManager, pFVar3 != null))) {
						iVar5 = (int)(pFVar3.GetAttributeExpByLevel(iVar5 + 1));
						pPVar2 = __this_00.PlayerConf;
						if (pPVar2 != null) {
							if (iVar5 - pPVar2._intelligence <= iVar4) {
								return true;
							}
							iVar5 = (int)(__this_00.agilityLevel);
							pFVar1 = FrameWork.GameManager.Instance;
							if ((pFVar1 != null) && (Comma.Seq(pFVar3 = pFVar1.m_DataManager, pFVar3 != null))) {
								iVar5 = (int)(pFVar3.GetAttributeExpByLevel(iVar5 + 1));
								pPVar2 = __this_00.PlayerConf;
								if (pPVar2 != null) {
									if (iVar5 - pPVar2._agility <= iVar4) {
										return true;
									}
									iVar5 = (int)(__this_00.mentalityLevel);
									pFVar1 = FrameWork.GameManager.Instance;
									if ((pFVar1 != null) && (Comma.Seq(pFVar3 = pFVar1.m_DataManager, pFVar3 != null))) {
										iVar5 = (int)(pFVar3.GetAttributeExpByLevel(iVar5 + 1));
										pPVar2 = __this_00.PlayerConf;
										if (pPVar2 != null) {
											if (iVar4 < iVar5 - pPVar2._mentality) {
												return false;
											}
											return true;
										}
									}
								}
							}
						}
					}
				}
			}
		}
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public void SetGuiderOperation(int type)
	{
	}

	public override void OnInit()
	{
	}

	internal void EndDayFunction()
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
		// AUTOGEN GameMainPanel.ChangeEmotinShow
		MainEmotionDetail __this_00 = default;
		__this_00 = this.emotionDetail;
		__this_00.ChangeEmotinShow();
		return;
		// END-AUTOGEN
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
		// AUTOGEN GameMainPanel.InitStamina
		staminaSlider __this_00 = default;
		__this_00.ShowStamina(((int)conf._stamina));
		return;
		// END-AUTOGEN
	}

	public void InitHealthy(PlayerConf conf)
	{
		// AUTOGEN GameMainPanel.InitHealthy
		MentailyShowDetail __this_00 = default;
		__this_00.ShowHealthy(((int)conf._healthy));
		return;
		// END-AUTOGEN
	}

	internal Vector3 GetPlayerUIPos()
	{
		return default;
	}

	public void ShowPlayerTaskTop(params object[] pars)
	{
		// AUTOGEN GameMainPanel.ShowPlayerTaskTop
		MainTaskShowDetail __this_00 = default;
		__this_00 = this.TaskShowDetail;
		__this_00.ShowPlayerTaskTop(pars);
		return;
		// END-AUTOGEN
	}

	public void ShowPickUpToBag(string spritename)
	{
	}

	public void NoticeBagAddItem(params object[] pars)
	{
	}

	public void UpdateVolunteerValue(int value)
	{
		// AUTOGEN GameMainPanel.UpdateVolunteerValue
		VolunteerShowDetail __this_00 = default;
		__this_00 = this.VolunteerDetail;
		__this_00.UpdateVolunteerValue(value);
		return;
		// END-AUTOGEN
	}

	internal void NoticeVolunteerOutTime(params object[] pars)
	{
		// AUTOGEN GameMainPanel.NoticeVolunteerOutTime
		VolunteerShowDetail __this_00 = default;
		__this_00 = this.VolunteerDetail;
		__this_00.NoticeVolunteerOutTime(pars);
		return;
		// END-AUTOGEN
	}

	internal void NoticeVolunteerisShow(params object[] pars)
	{
		// AUTOGEN GameMainPanel.NoticeVolunteerisShow
		VolunteerShowDetail __this_00 = default;
		__this_00 = this.VolunteerDetail;
		__this_00.NoticeVolunteerisShow(pars);
		return;
		// END-AUTOGEN
	}

	internal void NoticeChacterRedDot(params object[] pars)
	{
	}

	internal void NoticeFoodRedDot(params object[] pars)
	{
	}

	public void NoticeAddMainTask(params object[] pars)
	{
	}

	public void NoticeRemoveMainTask(params object[] pars)
	{
	}

	internal void NoticeAddTaskWithOutReward(params object[] pars)
	{
	}

	public void NoticeUpdateTaskProgress(params object[] pars)
	{
		// AUTOGEN GameMainPanel.NoticeUpdateTaskProgress
		MainTaskShowDetail __this_00 = default;
		__this_00 = this.TaskShowDetail;
		__this_00.NoticeUpdateTaskProgress(pars);
		return;
		// END-AUTOGEN
	}

	public void NoticeAddTaskShow(params object[] pars)
	{
		// AUTOGEN GameMainPanel.NoticeAddTaskShow
		MainTaskShowDetail __this_00 = default;
		__this_00 = this.TaskShowDetail;
		__this_00.NoticeAddTaskShow(pars);
		return;
		// END-AUTOGEN
	}

	public void NoticeRemoveTask(params object[] pars)
	{
		// AUTOGEN GameMainPanel.NoticeRemoveTask
		MainTaskShowDetail __this_00 = default;
		__this_00 = this.TaskShowDetail;
		__this_00.NoticeRemoveTask(pars);
		return;
		// END-AUTOGEN
	}

	public void NoticeTaskComplete(params object[] pars)
	{
		// AUTOGEN GameMainPanel.NoticeTaskComplete
		return;
		// END-AUTOGEN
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

	internal void SortCurBuffPos()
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
		// AUTOGEN GameMainPanel.SetTempConf
		staminaSlider __this_00 = default;
		MentailyShowDetail __this_01 = default;
		if ((conf != null) && (Comma.Seq(__this_00 = this.StaminaSlider, __this_00 != null))) {
			__this_00.ShowStamina(((int)conf._stamina));
			__this_01 = this.MentailyDetail;
			if (__this_01 != null) {
				__this_01.ShowHealthy(((int)conf._healthy));
				return;
			}
		}
		// END-AUTOGEN
	}

	public void UpdateDayData(PlayerConf conf)
	{
		// AUTOGEN GameMainPanel.UpdateDayData
		MainBottomDetail __this_00 = default;
		__this_00 = this.BottomDetail;
		__this_00.UpdateDayData(conf);
		return;
		// END-AUTOGEN
	}

	public void UpdateTime(int seconds, bool isShowFMTip = true)
	{
	}

	public void SetisVoluteer(bool isVoluteer)
	{
		// AUTOGEN GameMainPanel.SetisVoluteer
		UnityEngine.Transform lVar2 = default;
		UnityEngine.GameObject pUVar3 = default;
		lVar2 = this.transform;
		if (lVar2 != null) {
			lVar2 = lVar2.Find("PlayerTarget");
			if (lVar2 != null) {
				pUVar3 = lVar2.gameObject;
				Extension.SetVisable(pUVar3, Cv.B(!Cv.B(isVoluteer)));
				lVar2 = this.transform;
				if (lVar2 != null) {
					lVar2 = lVar2.Find("TaskParent (1)");
					if (lVar2 != null) {
						pUVar3 = lVar2.gameObject;
						Extension.SetVisable(pUVar3, Cv.B(!Cv.B(isVoluteer)));
						lVar2 = this.transform;
						if (lVar2 != null) {
							lVar2 = lVar2.Find("volunteerparent/Info");
							if (lVar2 != null) {
								pUVar3 = lVar2.gameObject;
								Extension.SetVisable(pUVar3, Cv.B(isVoluteer));
								return;
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void CheckNightOverInfo()
	{
		// AUTOGEN GameMainPanel.CheckNightOverInfo
		PlayerDataSystem __this_00 = default;
		bool bVar7 = default;
		int iVar1 = default;
		int iVar5 = default;
		int iVar6 = default;
		UnityEngine.GameObject obj = default;
		FrameWork.GameManager pFVar2 = default;
		FrameWork.PlayerManager pFVar3 = default;
		PlayerConf pPVar4 = default;
		pFVar2 = FrameWork.GameManager.Instance;
		if (((pFVar2 == null) || (Comma.Seq(pFVar3 = pFVar2.m_PlayerManager, pFVar3 == null))) || (Comma.Seq(pPVar4 = pFVar3.PlayerConf, pPVar4 == null))) {
			throw new System.NullReferenceException();
		}
		iVar1 = (int)(pPVar4.Seconds);
		__this_00 = pFVar3.GetPlayerDataSystem;
		if (__this_00 == null) {
			throw new System.NullReferenceException();
		}
		iVar5 = (int)(__this_00.GetAbilityValue(0x409));
		iVar6 = (int)((iVar5 + 0x8a) * 600);
		if ((iVar1 < 0x12750) || (iVar6 < iVar1)) {
			obj = this.JijiangNightOverObj;
			bVar7 = Cv.B(false);
			if (iVar6 < iVar1) {
				Extension.SetVisable(obj, Cv.B(false));
				bVar7 = Cv.B(true);
				goto LAB_1808b5849;
			}
		} else {
			bVar7 = Cv.B(true);
			obj = this.JijiangNightOverObj;
		}
		Extension.SetVisable(obj, Cv.B(bVar7));
		bVar7 = Cv.B(false);
		LAB_1808b5849: ;
		Extension.SetVisable(this.NightOverObj, Cv.B(bVar7));
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	internal void answerPhone(string npcwechat)
	{
	}

	public GameMainPanel()
	{
	}

	internal void _003CShowPanel_003Eb__50_0(Sprite s)
	{
	}

	internal void _003COnInit_003Eb__53_2()
	{
	}

	internal void _003COnInit_003Eb__53_3()
	{
	}

	internal void _003COnInit_003Eb__53_9()
	{
	}

	internal void _003CShowPickUpToBag_003Eb__67_0(Sprite o)
	{
	}

	internal void _003CShowPickUpToBag_003Eb__67_1()
	{
	}

	internal void _003CNoticeBagAddItem_003Eb__69_0()
	{
	}

	internal void _003CUpdate_003Eb__100_0()
	{
	}

	internal void _003CUpdate_003Eb__100_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__53_2()
	{
	}

	internal void _OnInit_b__53_3()
	{
	}

	internal void _OnInit_b__53_9()
	{
		// AUTOGEN GameMainPanel._OnInit_b__53_9
		this.EndDayFunction();
		return;
		// END-AUTOGEN
	}

	internal void _ShowPickUpToBag_b__67_1()
	{
	}

	internal void _NoticeBagAddItem_b__69_0()
	{
	}

	internal void _Update_b__100_0()
	{
	}

	internal void _Update_b__100_1()
	{
		// AUTOGEN GameMainPanel._Update_b__100_1
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		Extension.SetVisable(this.phoneCallObj, Cv.B(false));
		this.phoneseconds = 0;
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
