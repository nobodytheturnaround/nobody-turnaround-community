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
}
