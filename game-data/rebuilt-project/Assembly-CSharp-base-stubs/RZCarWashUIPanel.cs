using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class RZCarWashUIPanel : BasePanel
{

	public RectTransform smallGameGuideContent;

	public List<Transform> StartTrans;

	public GameObject TaskEff;

	public Transform TaskTrans;

	public Button HelpBtn;

	public Button GuideCloseBtn;

	public Transform ToolBoxTrans;

	public Sprite unClickSprite;

	public Sprite onClickSprite;

	public Text[] ExplainTexts;

	public Transform countdownTrans;

	public Image countdownImg;

	public Text countdownText;

	public Animator countdownAnima;

	public Button CloseBtn;

	public GeneralUIFollow Mouse;

	public Image WashBar;

	public Text WashText;

	public Transform WashTrans;

	public Image StickerBar;

	public Text StickerText;

	public Transform StickerTrans;

	public Image PaintBar;

	public Text PaintText;

	public Transform PaintTrans;

	public Image BuffBar;

	public Text BuffText;

	public Transform BuffTrans;

	public Text TaskText;

	public Text wagesText;

	public Text kpiText;

	public GameObject EffObj;

	public Transform EffTrans;

	public Transform ToolsTipTrans;

	private int overtime;

	private bool isShowCountdown;

	private bool isOverTime;

	private List<CARClickState> ccsList;

	public CARClickState NowCcs;

	public GameObject tooltipsObj;

	private float curTime;

	private int nowstate;

	private bool isTask;

	public Image ABtnLeft;

	public Image DBtnRight;

	public Sprite BtnLight;

	public Sprite BtnDrak;

	public override void ShowPanel(params object[] objs)
	{
	}

	public void SetTrans(bool isShow)
	{
	}

	private void ResetUI()
	{
	}

	public void ShowExplainText(string word1, string word2)
	{
	}

	private void Update()
	{
	}

	public void UnClickState(int value)
	{
	}

	public void ShowTips()
	{
	}

	public void ShowStatusBar()
	{
	}

	public void StopCountdownAnimator(bool isShow)
	{
	}

	public void ShowCountdownText(float time)
	{
	}

	private void Loading()
	{
	}

	public void ShowTask(int count, int number)
	{
	}

	public void ShowAddKPIAnima(int money, int addmoney)
	{
	}

	public void HideStatusTrans(Transform trans)
	{
	}

	public void ShowStatusTrans(Transform trans)
	{
	}

	private void SetTextOrImageA(Transform objTrans, float val)
	{
	}

	public void ShowUIMouse()
	{
	}

	public void HideUIMouse()
	{
	}

	public void ChangeNowStartPos(Transform trans)
	{
	}

	public void ShowLRBtn()
	{
	}

	public void HideLRBtn()
	{
	}

	public void OnMouseDownLeft(bool isLight)
	{
	}

	public void OnMouseDownRight(bool isLight)
	{
	}

	public RZCarWashUIPanel()
	{
	}
}
