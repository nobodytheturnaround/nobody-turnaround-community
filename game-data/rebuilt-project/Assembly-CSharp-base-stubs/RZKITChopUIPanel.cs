using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class RZKITChopUIPanel : BasePanel
{

	public RectTransform smallGameGuideContent;

	public RectTransform otherGuideContent;

	public List<Transform> StartTrans;

	public GameObject tooltipsObj;

	public GameObject TaskEff;

	public Transform TaskTrans;

	public Button GuideCloseBtn;

	public Button HelpBtn;

	public Sprite[] sprites;

	public Transform countdownTrans;

	public Image countdownImg;

	public Text countdownText;

	public Animator countdownAnima;

	public Text wagesText;

	public Text kpiText;

	public Text TaskText;

	public Text ExplainText;

	public Transform delTipTrans;

	public Transform TipParentTrans;

	public Transform nowTipTrans;

	public Transform nextTipTrans;

	public GameObject tipTextObj;

	public GameObject tipAddObj;

	public Transform EffTrans;

	public GameObject EffObj;

	public Color chooseColor;

	public Color unchooseColor;

	public Color getColor;

	public GeneralUIFollow[] ChoppingBorads;

	public Transform PickUp_OperationTips;

	public Transform PutDown_OperationTips;

	public Transform CutUp_OperationTips;

	public Transform FoodFollowTrans;

	public Transform FoodCount_OperationTips;

	public Transform CutUpTwo_OperationTips;

	public Text FoodCount_NumberText;

	public Button CloseBtn;

	private bool isPickUp;

	private bool isPutDown;

	private bool isDelDiscard;

	private bool isCutUp;

	public int overtime;

	private bool isOverTime;

	private bool isStop;

	private bool isTask;

	protected override void Start()
	{
	}

	public void SetTrans(bool isShow)
	{
	}

	public void ResetUI()
	{
	}

	private void Update()
	{
	}

	public void ShowInitTime(float time)
	{
	}

	private void Loading()
	{
	}

	public void SetCountDownAnimaCom(bool isShow)
	{
	}

	public void OnStop()
	{
	}

	public void OnContinue()
	{
	}

	public void HideCloseBtn()
	{
	}

	public void ShowCloseBtn()
	{
	}

	public void HideTips()
	{
	}

	public void ShowTips()
	{
	}

	public void SetTaskText(int count)
	{
	}

	public void ShowCurrentChooseFood(int index)
	{
	}

	public void ShowStartCutTips(int count)
	{
	}

	public void HideStartCutTips()
	{
	}

	public void ShowPickUpTips()
	{
	}

	public void HidePickUpTips()
	{
	}

	public void ShowPutDownTips()
	{
	}

	public void HidePutDownTips()
	{
	}

	public void ShowDelTipUI()
	{
	}

	public void HideDelTipUI()
	{
	}

	public void ShowCutUpTips()
	{
	}

	public void HideCutUpTips()
	{
	}

	public void DelNowAndNextTipTransChild()
	{
	}

	public void ShowNowTipText(string word, int id, int i)
	{
	}

	public void ShowNextTipText(string word, int id, int i)
	{
	}

	public void ShowGetFoodId(int foodid)
	{
	}

	public void ShowAddKPIAnima(int money, int addmoney)
	{
	}

	public void AddScoreShowTipUI()
	{
	}

	public void NowAniamtorEnd()
	{
	}

	public void NextAnimatorEnd()
	{
	}

	public void ShowFollowChop(int count)
	{
	}

	private void _showFollowChop(int index)
	{
	}

	public void HideFollowChop(int index)
	{
	}

	public RZKITChopUIPanel()
	{
	}
}
