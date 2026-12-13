using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class RZElectricWeldingUIPanel : BasePanel
{

	public RectTransform smallGameGuideContent;

	public List<Transform> StartTrans;

	public GameObject TaskEff;

	public Transform TaskTrans;

	public Button GuideCloseBtn;

	public Button HelpBtn;

	public Button CloseBtn;

	public Text[] ExplainTexts;

	public Transform countdownTrans;

	public Image countdownImg;

	public Text countdownText;

	public Animator countdownAnima;

	public Text wagesText;

	public Text kpiText;

	public Text TaskText;

	public Transform EffTrans;

	public GameObject EffObj;

	public Transform UpEff;

	public Transform DownEff;

	private int overtime;

	private bool isOverTime;

	public Color addColor;

	public Color subColor;

	public Image mouseCir;

	public SmallGameMouseFollow mouseCirFollow;

	public Image[] MouseImgs;

	public Image lCircleImg;

	public Image dCircleImg;

	public Sprite FLightSprite;

	public Sprite FDarkSprite;

	public GeneralUIFollow mouseFollow;

	public GameObject tooltipsObj;

	private bool isTask;

	protected override void Start()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void SetTrans(bool isShow)
	{
	}

	private void ResetUI()
	{
	}

	public void ShowExplainTexts(string word1, string word2)
	{
	}

	public void ShowMouseImg()
	{
	}

	public void HideMouseImg()
	{
	}

	public void ShowMouseUI(int cnt)
	{
	}

	public void ShowMouseCentre(bool isLight)
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	public void SetCountDownAnimaCom(bool isShow)
	{
	}

	public void ShowTask(int count, int number, int sum)
	{
	}

	public void ShowAddKPIAnima(float money, float addmoney)
	{
	}

	public RZElectricWeldingUIPanel()
	{
	}
}
