using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class SurfTheInternet : BasePanel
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

	private int nowTime;

	private int month;

	private int day;

	private int hh;

	private int mm;

	private int ss;

	private bool isWangBa;

	private bool isBtn;

	[HideInInspector]
	public bool ESC;

	private float Money
	{
		get
		{
			return default;
		}
	}

	private bool GetRemainingTime
	{
		get
		{
			return default;
		}
	}

	public override void HidePanel()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	private void ShowNewTipPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void Refresh()
	{
	}

	private void RefreshTime()
	{
	}

	private void JudgeTimeOver()
	{
	}

	private void BtnDisabled(Button btn, bool _enable)
	{
	}

	private void ShowPanel(Transform trans)
	{
	}

	private void ThisHidePanel(Transform trans)
	{
	}

	private void InitOtherBtn()
	{
	}

	public override void OnInit()
	{
	}

	private void NewApp()
	{
	}

	private void Exit()
	{
	}

	private void IsClickEsc()
	{
	}

	private Transform GetShowPanelNow()
	{
		return null;
	}

	private void GameOver()
	{
	}

	private void Update()
	{
	}

	public void ReleaseSmallGame()
	{
	}

	private void SmallOverAction()
	{
	}

	public SurfTheInternet()
	{
	}

	private void _003CShowNewTipPanel_003Eb__57_0()
	{
	}

	private void _003CShowPanel_003Eb__59_0()
	{
	}

	private void _003CShowPanel_003Eb__59_1()
	{
	}

	private void _003CJudgeTimeOver_003Eb__64_0()
	{
	}

	private void _003CJudgeTimeOver_003Eb__64_1()
	{
	}

	private void _003CInitOtherBtn_003Eb__69_0()
	{
	}

	private void _003CInitOtherBtn_003Eb__69_1()
	{
	}

	private void _003CInitOtherBtn_003Eb__69_2()
	{
	}

	private void _003CInitOtherBtn_003Eb__69_3()
	{
	}

	private void _003CInitOtherBtn_003Eb__69_4()
	{
	}

	private void _003CInitOtherBtn_003Eb__69_5()
	{
	}

	private void _003CInitOtherBtn_003Eb__69_6()
	{
	}

	private void _003CInitOtherBtn_003Eb__69_7()
	{
	}

	private void _003CInitOtherBtn_003Eb__69_8()
	{
	}

	private void _003COnInit_003Eb__70_0()
	{
	}

	private void _003COnInit_003Eb__70_1()
	{
	}

	private void _003COnInit_003Eb__70_2()
	{
	}

	private void _003COnInit_003Eb__70_3()
	{
	}

	private void _003COnInit_003Eb__70_4()
	{
	}

	private void _003COnInit_003Eb__70_5()
	{
	}

	private void _003CNewApp_003Eb__71_0()
	{
	}

	private void _003CIsClickEsc_003Eb__73_0()
	{
	}

	private void _003CIsClickEsc_003Eb__73_1()
	{
	}

	private void _003CUpdate_003Eb__77_0()
	{
	}

	private void _003CUpdate_003Eb__77_1()
	{
	}
}
