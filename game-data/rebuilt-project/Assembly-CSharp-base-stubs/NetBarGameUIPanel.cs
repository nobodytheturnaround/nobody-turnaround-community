using System.Collections.Generic;
using FrameWork;
using SmallGame;
using UnityEngine;
using UnityEngine.UI;

public class NetBarGameUIPanel : BasePanel
{

	public RectTransform smallGameGuideContent;

	public List<Transform> StartTrans;

	public GameObject TaskEff;

	public Transform TaskTrans;

	public Text[] ExplainTexts;

	public Button GuideCloseBtn;

	public Button HelpBtn;

	public Button CloseBtn;

	public Transform countdownTrans;

	public Image countdownImg;

	public Text countdownText;

	public Animator countdownAnima;

	public Text wagesText;

	public Text kpiText;

	public Text TaskText;

	public Transform EffTrans;

	public GameObject EffObj;

	private int overtime;

	private bool isOverTime;

	public GeneralUIFollow playerXLTip;

	public GeneralUIFollow playerPMTip;

	public GeneralUIFollow playerXFTip;

	public GeneralUIFollow playerWordTip;

	public GeneralUIFollow playerWaitTip;

	public GameObject GuestNeeds;

	public GameObject tooltipsObj;

	public Transform GuestNeedsTrans;

	public string[] tipsWord;

	public float needTextTime;

	public float needIconTime;

	public Sprite PaoMian;

	public Sprite XuFei;

	public Sprite XiuLi;

	public GeneralUIFollow[] Icons;

	public Color addColor;

	public Color subColor;

	private List<NetBarUIGuestNeeds> nowNeeds;

	private List<GeneralUIFillAmount> nowFillAmount;

	private bool isTask;

	public string[] taskTipsWords;

	public Transform TaskTips;

	public Transform TaskOperationTips;

	private int namecnt;

	[HideInInspector]
	public NetBarMainPlayer Player
	{
		get
		{
			return null;
		}
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	protected override void Start()
	{
	}

	public void SetTrans(bool isShow)
	{
	}

	public void SetNeedTextTime(float number)
	{
	}

	public void Update()
	{
	}

	public void ShowExplainText(string word1, string word2)
	{
	}

	private void ResetUI()
	{
	}

	public void ShowTime(float time)
	{
	}

	private void Loading()
	{
	}

	public void StopCountdownAnimator(bool isShow)
	{
	}

	public void ShowTask(int count, int number)
	{
	}

	public void PlayTaskTips(NetBarNpcState state, bool isShow)
	{
	}

	public void PlayTaskOperationTip(NetBarNpcState state, int flow, bool isShow)
	{
	}

	public void ShowAddKPIAnima(int money, int addmoney)
	{
	}

	public void ShowEventTips(NetBarNpcTable npc, NetBarNpcState state, Camera m_camera)
	{
	}

	public void RemoveUINeeds(NetBarUIGuestNeeds need, int addScore)
	{
	}

	public void RemoveOtherUINeeds(NetBarUIGuestNeeds need)
	{
	}

	public void ShowGoodDisplayTip(int cnt, Transform trans, Camera m_camera)
	{
	}

	public void OnStop()
	{
	}

	public void OnContinue(float addTime)
	{
	}

	public void ShowPlayerWordTip()
	{
	}

	public void ShowPlayerWaitWordTip()
	{
	}

	public void SetPlayerWorkTips(Transform trans, NetBarNpcState state, float _time)
	{
	}

	private void SetFollow(GeneralUIFollow follow, Transform trans, float _time)
	{
	}

	public NetBarGameUIPanel()
	{
	}

	private void _003CShowPlayerWordTip_003Eb__68_0()
	{
	}

	private void _003CShowPlayerWaitWordTip_003Eb__69_0()
	{
	}
}
