using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class OnlineShopPanel : BasePanel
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

	private OnLineShopSystem _OnLineShopSystem;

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

	private void InitAllToggleInfo()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void UpdateOnLineData(float addjumptime, bool isUpdatekefu = true)
	{
	}

	public override void HidePanel()
	{
	}

	public void RefreshTopPage()
	{
	}

	public void RefreshPlayerMoney()
	{
	}

	public void StartSelfOperate(int JumpHourTime)
	{
	}

	public void RefreshCurPage()
	{
	}

	public void OpenHomePage()
	{
	}

	public OnlineShopPanel()
	{
	}

	private void _003COnInit_003Eb__38_0()
	{
	}

	private void _003COnInit_003Eb__38_1()
	{
	}

	private void _003COnInit_003Eb__38_2()
	{
	}

	private void _003COnInit_003Eb__38_3()
	{
	}

	private void _003COnInit_003Eb__38_4()
	{
	}
}
