using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class ShakeDiceGameUIPanel : BasePanel
{


	private ShakeDiceGameManager gameManager;

	private int minNumber;

	private int minPoint;

	private int nowNumber;

	private int nowPoint;

	private bool _isHideShow;

	public RectTransform smallGameGuideContent;

	public Button ShowTipButton;

	public Button HideTipButton;

	public Text HelpTipText;

	public Transform TipWordPanel;

	public Button ExitBtn;

	public Sprite[] dicesNumber;

	public GameObject playerDiceObj;

	public GameObject personDiceObj;

	public Transform playerDiceTrans;

	public Transform[] PersonDiceTrans;

	public Transform OpenTrans;

	public RectTransform openBgRect;

	public RectTransform openBg180Rect;

	public Transform SayTrans;

	public Text SayText;

	public Transform Say180Trans;

	public Text Say180Text;

	public Transform StartTipTrans;

	public Text StartTipText;

	public RectTransform callTheNumberRect;

	public Text callTheNumberText;

	public Image callTheNumberImg;

	public Image callTheNumBarImg;

	public RectTransform callTheNumberBg;

	public RectTransform callTheNumberBg180;

	public Button jumpOpenBtn;

	public float[] jumpOpenBtnPosX;

	public RectTransform[] NumberPosTrans;

	public Transform ChoicePointTrans;

	public Transform CurNumberPointTrans;

	public Image choicePointBarImg;

	public Text nextNumberText;

	public Image nextPointImg;

	public Text curNumberText;

	public Image NumberLeftBtn;

	private Button m_numberLBtn;

	public Image NumberRightBtn;

	private Button m_numberRBtn;

	public Image nowPointImg;

	public Image PointUpBtn;

	private Button m_pointUpBtn;

	public Image PointDownBtn;

	private Button m_pointDownBtn;

	public Button cpConfirmBtn;

	public Button cpOpenBtn;

	public Text cpOpenBtnText;

	public Transform oneSettlementTrans;

	public Image settlementBarImg;

	public Text oneSettlementText;

	public Text NextNumberText;

	public Image NextPointImg;

	public Transform oneSettNumberTrans;

	public Transform oneSettStraightTrans;

	public Text ThisNumberText;

	public Image ThisPointImg;

	public Button settlementBtn;

	public Text settlementBtnText;

	public Transform settlementTrans;

	public Animator settlementAim;

	public Button settlementEvent;

	public Text WinNumberText;

	public Text LoseNumberText;

	public Text PersonNumText;

	public Text EmotionText;

	public Color redColor;

	public Color greenColor;

	private DelayAciton m_delayAc;

	private bool isFirst;

	private bool isDelay;

	private float jumpTime;

	private float nowTime;

	private float StartTime;

	private string openWord;

	private UnityAction callthenumber_action;

	private UnityAction playercall_action;

	private Text nowOpenBtnText;

	private Image nowOpenBarImg;

	private bool isSave;

	public bool IsHideShow
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public override void HidePanel()
	{
	}

	public void Init(ShakeDiceGameManager sp)
	{
	}

	public void OnClickJumpOpenBtn()
	{
	}

	public void OnClickConfirmBtn()
	{
	}

	public void OnClickOpenBtn()
	{
	}

	public void OnClickNumberLeftBtn()
	{
	}

	public void OnClickNumberRightBtn()
	{
	}

	public void OnClickPointUpBtn()
	{
	}

	public void OnClickPointDownBtn()
	{
	}

	private void ResetChoiceBtnRemoveOnePoint()
	{
	}

	public void SetTip()
	{
	}

	private void ResetChoiceBtn()
	{
	}

	public void ShowTip(string word)
	{
	}

	private void HideTip()
	{
	}

	public DiceComUI SetCom(bool isPlayer, int cnt)
	{
		return null;
	}

	public void ShowChoicePointPanel(int _number, int _point, bool isFrist)
	{
	}

	public void HideChoicePointPanel()
	{
	}

	private void ChangeChoicePoint(int _number, int _point)
	{
	}

	private void Update()
	{
	}

	private void DelayLoading()
	{
	}

	public void ShowCallTheNumber(int rank, int _number, int _point, bool isJump, float _time, UnityAction _action)
	{
	}

	public void OnStop()
	{
	}

	public void OnContinue()
	{
	}

	public void HideCallTheNumber()
	{
	}

	public void ShowOpenTrans(int personID)
	{
	}

	public void HideOpenTrans()
	{
	}

	public void ShowSay(int cnt, string word, float time)
	{
	}

	public void ShowSettlement(int _win, int _lose, int _person, int _emotion, UnityAction _action)
	{
	}

	public void OneSettlementContinue()
	{
	}

	public void ShowOneSettlement(string name, bool _win, bool _straight, int _ansnumber, int _anspoint, UnityAction action, int _nownumber = 0, int _nowpoint = 0)
	{
	}

	public ShakeDiceGameUIPanel()
	{
	}

	private void _003CSetTip_003Eb__19_0()
	{
	}

	private void _003CSetTip_003Eb__19_1()
	{
	}

	private void _003CShowChoicePointPanel_003Eb__93_0()
	{
	}

	private void _003CShowCallTheNumber_003Eb__107_0()
	{
	}

	private void _003CShowSay_003Eb__114_0()
	{
	}
}
