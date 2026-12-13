using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class RecruitmentTestUIPanel : BasePanel
{
	public static RecruitmentTestUIPanel SP;

	public Text DateText;

	private int titleNumber;

	public Image bg;

	public RectTransform m_ScrollView;

	public GameObject[] wgTestQuestions;

	public GameObject[] wgTestQuestionsEnglish;

	public GameObject[] qxTestQuestions;

	public GameObject[] qxTestQuestionsEnglish;

	public GameObject[] dhTestQuestions;

	public GameObject[] dhTestQuestionsEnglish;

	public GameObject[] csTestQuestions;

	public GameObject[] csTestQuestionsEnglish;

	public Sprite RightSprite;

	public Sprite WrongSprite;

	public Button ExitBtn;

	public Button PushBtn;

	public Transform Content;

	public List<GameObject> mulTestQuestions;

	public List<GameObject> comTestQuestions;

	public List<GameObject> comTestQuestionsEnglish;

	public List<GameObject> otTestQuestions;

	public GameObject title2;

	public GameObject title3;

	public Text JiangJinText;

	private List<RTTopicCom> topics;

	public Animator RTendAnima;

	public Text ExamResultsName;

	public Animator ExamResults;

	public Text ExamWordText;

	public Transform failTrans;

	public Transform successTrans;

	public Text successText;

	public Image ExamTitleImg;

	public Sprite kuaiji;

	public Sprite dianhan;

	public Sprite qixiu;

	public Sprite chushi;

	public Text EndScoreText;

	public Transform SettlementTrans;

	public Animator SettlementAnima;

	public Text SettlementText;

	public Text SettlementTipText;

	public Button SettlementBtn;

	public List<GameObject> addObj;

	public bool isCircle;

	public GameObject circleObj;

	public Text TitleText;

	public int mulVal;

	public int comVal;

	public int otVal;

	public string passWord;

	public string noPassWord;

	public int passVal;

	private int count;

	private int score;

	private bool isXR;

	private int jiangjin;

	private int number;

	protected override void OnAwake()
	{
	}

	protected override void OnWillShowPanel()
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	public void UpdateCameraFieldOfView(int endValue)
	{
	}

	protected override void Start()
	{
	}

	private void DelayStart()
	{
	}

	private void CSInit()
	{
	}

	private void WGInit()
	{
	}

	private void DHInit()
	{
	}

	private void QXInit()
	{
	}

	private void ZPInit()
	{
	}

	private List<GameObject> listTolist(List<GameObject> start)
	{
		return null;
	}

	public void ShowSettlementPanel()
	{
	}

	private void ShowXXSettlementPanel()
	{
	}

	private void ShowXRSettlementPanel()
	{
	}

	public void OnClickExitBtn()
	{
	}

	public void GameOver()
	{
	}

	public void SettlementAnimatorEnd()
	{
	}

	public void ShowEndAnimator()
	{
	}

	public void PasstheExaminationResult()
	{
	}

	public RecruitmentTestUIPanel()
	{
	}
}
