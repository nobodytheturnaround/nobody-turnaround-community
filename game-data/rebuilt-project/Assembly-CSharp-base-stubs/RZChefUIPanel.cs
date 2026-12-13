using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class RZChefUIPanel : BasePanel
{

	public List<Transform> StartTrans;

	public GameObject EffObj;

	public Transform EffTrans;

	public GameObject TaskEff;

	public Transform TaskTrans;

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

	private bool isOverTime;

	public float MaxDonenessLeft;

	public float MinTasteAngle;

	public float MaxTasteAngle;

	public RectTransform Doneness;

	public RectTransform Taste;

	public Text[] ExplainsText;

	public Transform ChaoCaiTime;

	public Transform GetCaiTip;

	public Transform ChopErrorTrans;

	public Transform FoodTrans;

	public Transform ChopTrans;

	public Transform ChopTipTrans;

	public Sprite[] ranksNumImg;

	public Sprite[] ranksEnglishNumImg;

	public Color overColor;

	public Color AddColor;

	public Color SubColor;

	private List<Transform> foodsTrans;

	private List<GeneralUIFollow> chopsFollow;

	private List<GeneralUIFollow> chopTipFollow;

	public Animator UITipFAdd;

	public Animator UITipSpaceCC;

	public Animator UITipSpaceAdd;

	public Transform ClickErrorTip;

	public GameObject tooltipsObj;

	private bool isShowClickError;

	private Text chaocaitimeText;

	private bool isSetCC;

	public Animator menuAnima;

	public Image scoreImg;

	public Transform TasAndDonTrans;

	private int overtime;

	private bool isTask;

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
	}

	protected override void Start()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void SetTrans(bool isShow)
	{
	}

	public void InitChopFollow(int cnt, Transform target, Camera camera)
	{
	}

	private void ResetUI()
	{
	}

	public void ShowClickError()
	{
	}

	public void SetChaoCaiTime(bool isShow)
	{
	}

	public void SettingTimeFloat(float time)
	{
	}

	public void SetNaCaiTips(bool isShow)
	{
	}

	public void ShowErrorPool(bool isShow)
	{
	}

	public void ShowTipFAdd(bool isShow)
	{
	}

	public void ShowTipSpaceAdd(bool isShow)
	{
	}

	public void ShowTipSpaceCC(bool isShow)
	{
	}

	public void ShowChopTip(int cnt, bool isShow)
	{
	}

	public void HideAllChopTip()
	{
	}

	public void ShowDoneness(float number)
	{
	}

	public void ShowTaste(float number)
	{
	}

	public void InitUIFood(int cnt, string foodname)
	{
	}

	public void ShowMenuAmiantor()
	{
	}

	public void ShowUIFood(int cnt, string word, int ranknum)
	{
	}

	public void HideScoreImg()
	{
	}

	public void ShowTasAndDon(bool isShow)
	{
	}

	private void Update()
	{
	}

	public void ShowTime(float time)
	{
	}

	private void Loading()
	{
	}

	public void SetCountDownAnimaCom(bool isShow)
	{
	}

	public void ShowTask(bool isTrue)
	{
	}

	public void ShowAddKPIAnima(float money, float addmoney)
	{
	}

	public RZChefUIPanel()
	{
	}

	private void _003CShowClickError_003Eb__50_0()
	{
	}

	private void _003CSetChaoCaiTime_003Eb__53_0()
	{
	}
}
