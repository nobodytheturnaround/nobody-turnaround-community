using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public partial class OnlineShopPanel : BasePanel
{


	public OpenShop _OpenShop;

	public HomePage _HomePage;

	public GoodsPage _GoodsPage;

	public GoodsOrderPage _GoodsOrderPage;

	public AfterSalePage _AfterSalePage;

	public EmployeeMgrPanel _EmployeePage;

	public StoreEvaluate _StoreEvaluate;

	public Button closeBtn;

	public TriggerTips xinyuTrigger;

	public Text _MyMoneyText;

	public Button _GetMoneyBtn;

	public Text _CreditLevelText;

	public Text _FansText;

	public Image _ServiceLevelIm;

	public Text _ServiceLevelText;

	public Text visitorRateText;

	public Button inSelfbtn;

	public Toggle homePageToggle;

	public Toggle ShopViewToggle;

	public Toggle OrderViewToggle;

	public Toggle AfterSaleToggle;

	public Toggle chartToggle;

	public Toggle employeeToggle;

	public OperateInpersonPage _OperateInpersonPage;

	public SelfOperateAnimPage _SelfOperateAnimPage;

	public DailyFeedback _DailyFeedback;

	internal OnLineShopSystem _OnLineShopSystem;

	public AudioClip buttonClickAudio;

	public AudioClip clearOrderAudio;

	public AudioClip clickscrollAudio;

	public AudioClip inselfOperateAudio;

	public Button guideBtn;

	public GameObject guidepanel;

	public Button closeguideBtn;

	public Text gameTime;

	[HideInInspector]
	public float AddjumpTime;

	public GameObject NetBarObj;

	public GameObject homeObj;

	public override void OnInit()
	{
	}

	public void RefreshGameTime()
	{
	}

	public void RefreshShopViewToggleNum()
	{
	}

	public void RefreshOrderToggleNum()
	{
	}

	public void RefreshAfterSaleCount()
	{
	}

	internal void InitAllToggleInfo()
	{
	}

	protected override void OnWillShowPanel()
	{
		// AUTOGEN OnlineShopPanel.OnWillShowPanel
		FrameWork.GameManager pFVar1 = default;
		FrameWork.PlayerManager pFVar2 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		this._OnLineShopSystem = pFVar2.GetOnLineShopSystem;
		return;
		// END-AUTOGEN
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void UpdateOnLineData(float addjumptime, bool isUpdatekefu = true)
	{
	}

	public override void HidePanel()
	{
		// AUTOGEN OnlineShopPanel.HidePanel
		OnLineShopModel __this_00 = default;
		FrameWork.UIManager __this_01 = default;
		int iVar4 = default;
		DailyNoticeInfo pDVar2 = default;
		FrameWork.GameManager pFVar3 = default;
		OnLineShopSystem pOVar1 = default;
		this.HidePanel();
		pOVar1 = this._OnLineShopSystem;
		if ((pOVar1 != null) && (Comma.Seq(__this_00 = pOVar1._model, __this_00 != null))) {
			pDVar2 = __this_00.dailyNoticeInfo;
			iVar4 = (int)(__this_00.CreditLevel);
			if (pDVar2 != null) {
				pDVar2.LastCreditLevel = iVar4;
				pDVar2.AllOrderCount = 0;
				pDVar2.AllOrderMoney = 0;
				pDVar2.AllFansCount = 0;
				pDVar2.AllEmployeeMoney = 0;
				pDVar2.AllGoodScoreCount = 0;
				pDVar2.AllNotHandleOrderCount = 0;
				pFVar3 = FrameWork.GameManager.Instance;
				if ((pFVar3 != null) && (Comma.Seq(__this_01 = pFVar3.m_UIManager, __this_01 != null))) {
					__this_01.UnloadPanel((PanelName)0x93);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void RefreshTopPage()
	{
	}

	public void RefreshPlayerMoney()
	{
	}

	public void StartSelfOperate(int JumpHourTime)
	{
		// AUTOGEN OnlineShopPanel.StartSelfOperate
		SelfOperateAnimPage __this_00 = default;
		this.OnFrozen();
		__this_00 = this._SelfOperateAnimPage;
		__this_00.ShowPanel(this, JumpHourTime);
		return;
		// END-AUTOGEN
	}

	public void RefreshCurPage()
	{
	}

	public void OpenHomePage()
	{
		// AUTOGEN OnlineShopPanel.OpenHomePage
		HomePage __this_00 = default;
		this.RefreshTopPage();
		__this_00 = this._HomePage;
		__this_00.ShowPanel(this);
		return;
		// END-AUTOGEN
	}

	public OnlineShopPanel()
	{
	}

	internal void _003COnInit_003Eb__38_0()
	{
	}

	internal void _003COnInit_003Eb__38_1()
	{
	}

	internal void _003COnInit_003Eb__38_2()
	{
	}

	internal void _003COnInit_003Eb__38_3()
	{
	}

	internal void _003COnInit_003Eb__38_4()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnInit_b__38_0()
	{
		// AUTOGEN OnlineShopPanel._OnInit_b__38_0
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		Extension.SetVisable(this.guidepanel, Cv.B(true));
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__38_1()
	{
		// AUTOGEN OnlineShopPanel._OnInit_b__38_1
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("UI_Click");
		Extension.SetVisable(this.guidepanel, Cv.B(false));
		return;
		// END-AUTOGEN
	}

	internal void _OnInit_b__38_2()
	{
	}

	internal void _OnInit_b__38_3()
	{
	}

	internal void _OnInit_b__38_4()
	{
	}

	// LAMBDAGEN-END

}
