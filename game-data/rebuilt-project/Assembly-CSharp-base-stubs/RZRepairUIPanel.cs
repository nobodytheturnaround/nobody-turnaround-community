using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class RZRepairUIPanel : BasePanel
{

	public RectTransform smallGameGuideContent;

	public List<Transform> StartTrans;

	public GameObject TaskEff;

	public Transform TaskTrans;

	public GameObject EffObj;

	public Transform EffTrans;

	public Text TaskText;

	public Text wagesText;

	public Text kpiText;

	public Text[] ExplainTexts;

	public Button HelpBtn;

	public Button GuideCloseBtn;

	public Transform countdownTrans;

	public Image countdownImg;

	public Text countdownText;

	public Animator countdownAnima;

	public Button CloseBtn;

	public List<Text> checkTexts;

	public List<Image> checkImgs;

	public Color RightColor;

	public Color LightColor;

	public Color DarkColor;

	public Text NowTask;

	public Transform ComFrameTrans;

	public Animator comFrameAnima;

	public Button CFButton;

	public Text[] textComFeames;

	public Image ABtnLeft;

	public Image DBtnRight;

	public Sprite BtnLight;

	public Sprite BtnDrak;

	public Transform ProgressTrans;

	public Image ProgressImg;

	public Text ProgressText;

	public List<GameObject> toolObjs;

	public Transform ToolIconTrans;

	public Text operationText;

	public Transform operationTrans;

	public Transform checkTaskTrans;

	public SmallGameMouseFollow mouseCirFollow;

	public GameObject tooltipsObj;

	[HideInInspector]
	public bool isTime;

	private int overtime;

	private bool isOverTime;

	public Image MagnifiersImg;

	public Image HandImg;

	private bool isTask;

	public override void ShowPanel(params object[] objs)
	{
	}

	public void SetTrans(bool isShow)
	{
	}

	public void ShowExplainTexts(string word1, string word2)
	{
	}

	private void ResetUI()
	{
	}

	private void Update()
	{
	}

	public void ShowMouse(int cnt)
	{
	}

	public void ShowMouse()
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

	public void ShowOperation(string word)
	{
	}

	public void CreateTool(int cnt, Transform targrt, Camera m_camera, Vector2 v2)
	{
	}

	public void ShowTool(bool isShow)
	{
	}

	public void Progress(float speed, string ordet)
	{
	}

	public void ProgressDelayDisappear()
	{
	}

	public void ShowCheckTaskText(string word, int cnt, int number, bool isAchieve = false)
	{
	}

	public void SetComFrame(string word, int cnt)
	{
	}

	public void ShowComFrameUI()
	{
	}

	public void ComFrameButtonOption(bool isShow)
	{
	}

	public void ResetCheckTask()
	{
	}

	public void ResetRepairTask()
	{
	}

	public void OnMouseDownLeft(bool isLight)
	{
	}

	public void OnMouseDownRight(bool isLight)
	{
	}

	public void ShowTask(int count, int number)
	{
	}

	public void ShowAddKPIAnima(int money, int addmoney)
	{
	}

	public RZRepairUIPanel()
	{
	}
}
