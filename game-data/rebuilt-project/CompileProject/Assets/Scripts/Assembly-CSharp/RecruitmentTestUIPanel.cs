using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class RecruitmentTestUIPanel : BasePanel
{
	public static RecruitmentTestUIPanel SP;

	public Text DateText;

	internal int titleNumber;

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

	internal List<RTTopicCom> topics;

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

	internal int count;

	internal int score;

	internal bool isXR;

	internal int jiangjin;

	internal int number;

	protected override void OnAwake()
	{
		// AUTOGEN RecruitmentTestUIPanel.OnAwake
		RecruitmentTestUIPanel.SP = this;
		return;
		// END-AUTOGEN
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
		// AUTOGEN RecruitmentTestUIPanel.Start
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if (Cv.Z(pFVar1.testVersion)) {
			this.DelayStart();
			return;
		}
		return;
		// END-AUTOGEN
	}

	internal void DelayStart()
	{
	}

	internal void CSInit()
	{
	}

	internal void WGInit()
	{
	}

	internal void DHInit()
	{
	}

	internal void QXInit()
	{
	}

	internal void ZPInit()
	{
	}

	internal List<GameObject> listTolist(List<GameObject> start)
	{
		return null;
	}

	public void ShowSettlementPanel()
	{
	}

	internal void ShowXXSettlementPanel()
	{
	}

	internal void ShowXRSettlementPanel()
	{
	}

	public void OnClickExitBtn()
	{
		// AUTOGEN RecruitmentTestUIPanel.OnClickExitBtn
		this.ShowSettlementPanel();
		return;
		// END-AUTOGEN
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
