using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class SurfTheInternet : BasePanel
{



	public Button PCIcon;

	public Button GameIcon;

	public Button VideoIcon;

	public Button WangDianIcon;

	public Button NewIcon;

	public Text TimeText;

	public Text daobanTimeText;

	public NewAppPanel newsAppPanel;

	public Transform PCPanel;

	public Text reSumText;

	public Text reSumTimeText;

	public Button pcExitBtn;

	public Transform[] wangbaTrans;

	public Transform[] jialiTrans;

	public Transform GamePanel;

	public Button DaobanIcon;

	public Transform DaobanPanel;

	public Button[] gamesIcon;

	public Button gameExitBtn;

	public Transform VideoPanel;

	public Button[] IconsBtn;

	public Button videoExitBtn;

	public Button saoleiIcon;

	public Transform MinePanel;

	public MinesweeperGameManager mineGameManager;

	public Transform ReSumPanel;

	public Button continueBtn;

	public Text coutinueText;

	public Button backBtn;

	public Transform TipTrans;

	public Text TipWordText;

	public Button QueDingBtn;

	public Button QuXiaoBtn;

	public Sprite[] bgArr;

	public Image bg;

	public Transform GuangGaoPanel;

	public Text GuangGaoBiaoTiText;

	public Text GuangGaoTitleText;

	public Text GuangGaoWordText;

	public Transform LoadingPanel;

	public Transform LaadShowPanel;

	public Button ExitBtn;

	public Transform zdPanel;

	public Transform showTrans;

	public int unitMoney;

	public Color colorShow;

	public Color colorHide;

	internal int nowTime;

	internal int month;

	internal int day;

	internal int hh;

	internal int mm;

	internal int ss;

	internal bool isWangBa;

	internal bool isBtn;

	[HideInInspector]
	public bool ESC;

	internal float Money
	{
		get
		{
			return default;
		}
	}

	internal bool GetRemainingTime
	{
		get
		{
			// AUTOGEN SurfTheInternet.get_GetRemainingTime
			FrameWork.GameManager pFVar1 = default;
			PlayerConf pPVar3 = default;
			pFVar1 = FrameWork.GameManager.Instance;
			return ((float)this.unitMoney) < pPVar3._money;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public override void HidePanel()
	{
		// AUTOGEN SurfTheInternet.HidePanel
		FrameWork.UIManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		this.HidePanel();
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.UnloadPanel((PanelName)0x79);
		return;
		// END-AUTOGEN
	}

	protected override void OnWillShowPanel()
	{
		// AUTOGEN SurfTheInternet.OnWillShowPanel
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.EnvirSwitch = Cv.B(false);
		return;
		// END-AUTOGEN
	}

	internal void ShowNewTipPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void Refresh()
	{
	}

	internal void RefreshTime()
	{
	}

	internal void JudgeTimeOver()
	{
	}

	internal void BtnDisabled(Button btn, bool _enable)
	{
		// AUTOGEN SurfTheInternet.BtnDisabled
		btn.interactable = Cv.B(_enable);
		return;
		// END-AUTOGEN
	}

	internal void ShowPanel(Transform trans)
	{
	}

	internal void ThisHidePanel(Transform trans)
	{
	}

	internal void InitOtherBtn()
	{
	}

	public override void OnInit()
	{
		// AUTOGEN SurfTheInternet.OnInit
		NewAppPanel __this_00 = default;
		UnityEngine.Events.UnityAction lVar4 = default;
		UnityEngine.UI.Button pUVar1 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar2 = default;
		this.OnInit();
		__this_00 = this.newsAppPanel;
		if (__this_00 != null) {
			__this_00.Init();
			pUVar1 = this.WangDianIcon;
			if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
				pUVar2.RemoveAllListeners();
				pUVar1 = this.WangDianIcon;
				if (pUVar1 != null) {
					pUVar2 = pUVar1.onClick;
					lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__70_0);
					if (pUVar2 != null) {
						pUVar2.AddListener(lVar4);
						pUVar1 = this.PCIcon;
						if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
							pUVar2.RemoveAllListeners();
							pUVar1 = this.PCIcon;
							if (pUVar1 != null) {
								pUVar2 = pUVar1.onClick;
								lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__70_1);
								if (pUVar2 != null) {
									pUVar2.AddListener(lVar4);
									pUVar1 = this.VideoIcon;
									if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
										pUVar2.RemoveAllListeners();
										pUVar1 = this.VideoIcon;
										if (pUVar1 != null) {
											pUVar2 = pUVar1.onClick;
											lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__70_2);
											if (pUVar2 != null) {
												pUVar2.AddListener(lVar4);
												pUVar1 = this.GameIcon;
												if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
													pUVar2.RemoveAllListeners();
													pUVar1 = this.GameIcon;
													if (pUVar1 != null) {
														pUVar2 = pUVar1.onClick;
														lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__70_3);
														if (pUVar2 != null) {
															pUVar2.AddListener(lVar4);
															pUVar1 = this.NewIcon;
															if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
																pUVar2.RemoveAllListeners();
																pUVar1 = this.NewIcon;
																if (pUVar1 != null) {
																	pUVar2 = pUVar1.onClick;
																	lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__70_4);
																	if (pUVar2 != null) {
																		pUVar2.AddListener(lVar4);
																		pUVar1 = this.backBtn;
																		if ((pUVar1 != null) && (Comma.Seq(pUVar2 = pUVar1.onClick, pUVar2 != null))) {
																			pUVar2.RemoveAllListeners();
																			pUVar1 = this.backBtn;
																			if (pUVar1 != null) {
																				pUVar2 = pUVar1.onClick;
																				lVar4 = new UnityEngine.Events.UnityAction(this._OnInit_b__70_5);
																				if (pUVar2 != null) {
																					pUVar2.AddListener(lVar4);
																					return;
																				}
																			}
																		}
																	}
																}
															}
														}
													}
												}
											}
										}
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

	internal void NewApp()
	{
	}

	internal void Exit()
	{
	}

	internal void IsClickEsc()
	{
	}

	internal Transform GetShowPanelNow()
	{
		return null;
	}

	internal void GameOver()
	{
		// AUTOGEN SurfTheInternet.GameOver
		NewAppPanel __this_00 = default;
		__this_00 = this.newsAppPanel;
		__this_00.Hide();
		this.ThisHidePanel(null);
		this.SmallOverAction();
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	public void ReleaseSmallGame()
	{
	}

	internal void SmallOverAction()
	{
	}

	public SurfTheInternet()
	{
	}

	internal void _003CShowNewTipPanel_003Eb__57_0()
	{
	}

	internal void _003CShowPanel_003Eb__59_0()
	{
	}

	internal void _003CShowPanel_003Eb__59_1()
	{
	}

	internal void _003CJudgeTimeOver_003Eb__64_0()
	{
	}

	internal void _003CJudgeTimeOver_003Eb__64_1()
	{
	}

	internal void _003CInitOtherBtn_003Eb__69_0()
	{
	}

	internal void _003CInitOtherBtn_003Eb__69_1()
	{
	}

	internal void _003CInitOtherBtn_003Eb__69_2()
	{
	}

	internal void _003CInitOtherBtn_003Eb__69_3()
	{
	}

	internal void _003CInitOtherBtn_003Eb__69_4()
	{
	}

	internal void _003CInitOtherBtn_003Eb__69_5()
	{
	}

	internal void _003CInitOtherBtn_003Eb__69_6()
	{
	}

	internal void _003CInitOtherBtn_003Eb__69_7()
	{
	}

	internal void _003CInitOtherBtn_003Eb__69_8()
	{
	}

	internal void _003COnInit_003Eb__70_0()
	{
	}

	internal void _003COnInit_003Eb__70_1()
	{
	}

	internal void _003COnInit_003Eb__70_2()
	{
	}

	internal void _003COnInit_003Eb__70_3()
	{
	}

	internal void _003COnInit_003Eb__70_4()
	{
	}

	internal void _003COnInit_003Eb__70_5()
	{
	}

	internal void _003CNewApp_003Eb__71_0()
	{
	}

	internal void _003CIsClickEsc_003Eb__73_0()
	{
	}

	internal void _003CIsClickEsc_003Eb__73_1()
	{
	}

	internal void _003CUpdate_003Eb__77_0()
	{
	}

	internal void _003CUpdate_003Eb__77_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _ShowNewTipPanel_b__57_0()
	{
		// AUTOGEN SurfTheInternet._ShowNewTipPanel_b__57_0
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		this.NewApp();
		pUVar1 = this.GuangGaoPanel;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _ShowPanel_b__59_0()
	{
		// AUTOGEN SurfTheInternet._ShowPanel_b__59_0
		this.IsClickEsc();
		return;
		// END-AUTOGEN
	}

	internal void _ShowPanel_b__59_1()
	{
		// AUTOGEN SurfTheInternet._ShowPanel_b__59_1
		FrameWork.AudioManager __this_00 = default;
		NewAppPanel __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			this.ThisHidePanel(this.ReSumPanel);
			__this_01 = this.newsAppPanel;
			if (__this_01 != null) {
				__this_01.Hide();
				this.ThisHidePanel(null);
				this.SmallOverAction();
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _JudgeTimeOver_b__64_0()
	{
	}

	internal void _JudgeTimeOver_b__64_1()
	{
	}

	internal void _InitOtherBtn_b__69_0()
	{
		// AUTOGEN SurfTheInternet._InitOtherBtn_b__69_0
		FrameWork.AudioManager __this_00 = default;
		UnityEngine.GameObject lVar4 = default;
		FrameWork.GameManager pFVar1 = default;
		UnityEngine.Transform pUVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("SurfTheInter_Click");
			this.ThisHidePanel(this.GamePanel);
			pUVar2 = this.DaobanPanel;
			if (pUVar2 != null) {
				lVar4 = pUVar2.gameObject;
				if (lVar4 != null) {
					lVar4.SetActive(true);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	internal void _InitOtherBtn_b__69_1()
	{
	}

	internal void _InitOtherBtn_b__69_2()
	{
	}

	internal void _InitOtherBtn_b__69_3()
	{
	}

	internal void _InitOtherBtn_b__69_4()
	{
	}

	internal void _InitOtherBtn_b__69_5()
	{
	}

	internal void _InitOtherBtn_b__69_6()
	{
		// AUTOGEN SurfTheInternet._InitOtherBtn_b__69_6
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		this.ThisHidePanel(this.PCPanel);
		return;
		// END-AUTOGEN
	}

	internal void _InitOtherBtn_b__69_7()
	{
		// AUTOGEN SurfTheInternet._InitOtherBtn_b__69_7
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		this.ThisHidePanel(this.VideoPanel);
		return;
		// END-AUTOGEN
	}

	internal void _InitOtherBtn_b__69_8()
	{
		// AUTOGEN SurfTheInternet._InitOtherBtn_b__69_8
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		this.ThisHidePanel(this.GamePanel);
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__70_0()
	{
	}

	internal void _OnInit_b__70_1()
	{
	}

	internal void _OnInit_b__70_2()
	{
		// AUTOGEN SurfTheInternet._OnInit_b__70_2
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("SurfTheInter_Click");
		this.ShowPanel(this.VideoPanel);
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__70_3()
	{
		// AUTOGEN SurfTheInternet._OnInit_b__70_3
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("SurfTheInter_Click");
		this.ShowPanel(this.GamePanel);
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__70_4()
	{
		// AUTOGEN SurfTheInternet._OnInit_b__70_4
		this.NewApp();
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__70_5()
	{
		// AUTOGEN SurfTheInternet._OnInit_b__70_5
		FrameWork.AudioManager __this_00 = default;
		NewAppPanel __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			this.ThisHidePanel(this.ReSumPanel);
			__this_01 = this.newsAppPanel;
			if (__this_01 != null) {
				__this_01.Hide();
				this.ThisHidePanel(null);
				this.SmallOverAction();
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _NewApp_b__71_0()
	{
		// AUTOGEN SurfTheInternet._NewApp_b__71_0
		NewAppPanel __this_00 = default;
		__this_00 = this.newsAppPanel;
		__this_00.Show();
		return;
		// END-AUTOGEN
	}

	internal void _IsClickEsc_b__73_0()
	{
		// AUTOGEN SurfTheInternet._IsClickEsc_b__73_0
		FrameWork.AudioManager __this_00 = default;
		NewAppPanel __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			this.ThisHidePanel(this.ReSumPanel);
			__this_01 = this.newsAppPanel;
			if (__this_01 != null) {
				__this_01.Hide();
				this.ThisHidePanel(null);
				this.SmallOverAction();
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _IsClickEsc_b__73_1()
	{
	}

	internal void _Update_b__77_0()
	{
		// AUTOGEN SurfTheInternet._Update_b__77_0
		FrameWork.AudioManager __this_00 = default;
		NewAppPanel __this_01 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("UI_Click");
			this.ThisHidePanel(this.ReSumPanel);
			__this_01 = this.newsAppPanel;
			if (__this_01 != null) {
				__this_01.Hide();
				this.ThisHidePanel(null);
				this.SmallOverAction();
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _Update_b__77_1()
	{
		// AUTOGEN SurfTheInternet._Update_b__77_1
		this.ESC = false;
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
