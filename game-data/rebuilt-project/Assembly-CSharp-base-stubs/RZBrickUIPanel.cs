using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class RZBrickUIPanel : BasePanel
{


	public RectTransform smallGameGuideContent;

	public List<Transform> StartTrans;

	public GameObject TaskEff;

	public Transform TaskTrans;

	public Button GuideCloseBtn;

	public Transform EffTrans;

	public GameObject EffObj;

	public Text wagesText;

	public Text kpiText;

	public BIKUIFollow PlayerUItrans;

	public Text getBrickCnt;

	public Image[] imagesBrick;

	public Transform countdownTrans;

	public Image countdownImg;

	public Text countdownText;

	public Animator countdownAnima;

	public Transform tipTrans;

	public Button CloseBtn;

	public Button HelpBtn;

	public string gameWinWord;

	public string gameLoseWord;

	public string gameCutWord;

	public BIKUIFollow PickUpTip;

	public BIKUIFollow PutDownTip;

	public Text TaskText;

	public RZBIKUIDemand[] UIDemands;

	public BIKUIFollow[] BIKSFollows;

	public Text LeftTip;

	public Transform playerTrans;

	public float initFloat;

	public Color countdownEndColor;

	public Color countdownStartColor;

	public float overtime;

	private bool isShowCountdown;

	private bool isOverTime;

	public GameObject tooltipsObj;

	private bool isShow;

	private bool isPickUp;

	private bool isPutDown;

	private bool isTask;

	private int overTime;

	private bool isStop;

	public override void ShowPanel(params object[] objs)
	{
	}

	private void ResetUI()
	{
	}

	public void ShowStartUIPanel()
	{
	}

	public void SetLeftText(int level)
	{
	}

	public void PlayerTips(bool _show)
	{
	}

	public void ShowBrickLight(int index)
	{
	}

	public void ShowIndexBrickLight(int index_uid, int index_i)
	{
	}

	public void HideBrickLight()
	{
	}

	public void CountImg(float time)
	{
	}

	public void ShowPickUpTip()
	{
	}

	public void HidePickUpTip()
	{
	}

	public void HidePutDownTip()
	{
	}

	public void ShowPutDownTip()
	{
	}

	public void ShowTask(int count)
	{
	}

	public void ShowAddKPIAnima(int money, int addmoney)
	{
	}

	public void HideAllPanel()
	{
	}

	public void HideCloseButton()
	{
	}

	public void ShowPlayerUIFollowInit(Transform playerTrans)
	{
	}

	public void ShowPlayerUI(int cnt, int number, bool isShow)
	{
	}

	public void HidePlayerUI()
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	public void OnStop()
	{
	}

	public void OnContinue()
	{
	}

	public void HideCountdownAnima()
	{
	}

	public void SetBIKUIFollow(int index, Transform trans)
	{
	}

	public void HideBIKOKUI(int index)
	{
	}

	public void ShowBIKOKUI(int index)
	{
	}

	public void ReleaseSmallGame()
	{
	}

	public RZBrickUIPanel()
	{
	}
}
