using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

public class DartsGameUIPanel : BasePanel
{

	public List<Transform> StartTrans;

	public Transform CountdownTrans;

	public Text countdownText;

	public Image countdownImg;

	public Transform StartPanel;

	public Transform roundTipPanel;

	public Text roundTipText;

	public Transform DartsPanel;

	public GameObject feibiaoUIObj;

	public Text RoundText;

	public Text CountText;

	public Text GuizeTitle;

	public Text GuizeText;

	public Transform BustPanel;

	public Transform judgePanel;

	public Image judgeImg;

	public Sprite[] judgeSprites;

	public Sprite[] judgeEnSprites;

	public Transform settlementTrans;

	public Button settlementBtn;

	public Animator settlementAnima;

	public Text[] SettWordText;

	public Text[] SettScoreText;

	public Text EmotionsText;

	public Button ExitBtn;

	public RectTransform initRandomRadius;

	public Transform EffTrans;

	public GameObject EffObj;

	public DartsCircle circleCom;

	[SerializeField]
	private CanvasGroup[] groups;

	public Color scoreColor;

	public Sprite[] darts;

	private bool showScore;

	private bool obf6_1;

	private float endTime;

	private float endLength;

	private Image[] dartsImg;

	public float GetInitRadiu
	{
		get
		{
			return default;
		}
	}

	private Camera UICamera
	{
		get
		{
			return null;
		}
	}

	private Canvas UICanvas
	{
		get
		{
			return null;
		}
	}

	public void SetTrans(bool isShow)
	{
	}

	public void SetAimPos(Vector2 v2)
	{
	}

	public void SetGroupTrans(bool isShow)
	{
	}

	public void PlayerCircleAim()
	{
	}

	public void ShowGuiZePanel(string title, string words)
	{
	}

	private void showScoreText()
	{
	}

	private void Delay()
	{
	}

	private void ShowCircleAim()
	{
	}

	private void Update()
	{
	}

	public void Init(int num, Vector2 pos)
	{
	}

	public void SetCountdownImg(float number)
	{
	}

	public void ShowSettlementPanel(string[] word, string[] cnt, string obf3_2)
	{
	}

	public void SetStartTip(bool isShow)
	{
	}

	public void SetRoundTip(bool isShow, int cnt = 0)
	{
	}

	public void ShowBust(Vector2 pos)
	{
	}

	public void ShowJudge(int cnt, Vector2 pos)
	{
	}

	public void ReRoundUI(int darts, int round)
	{
	}

	private void InitDartsPanel(int darts)
	{
	}

	public void ShowDart(int cnt)
	{
	}

	public Vector3 ConverScreenPos(Vector3 curPos, Vector3 pos, Camera _camera)
	{
		return default;
	}

	public Vector3 GetScreenPoint(Vector3 targetPos)
	{
		return default;
	}

	public Vector2 WorldToUIPos(Camera m_camera, Vector3 v3)
	{
		return default;
	}

	public void ShowCount(int count, int addCount, Vector2 pos)
	{
	}

	public void ShowRoundUI(int round)
	{
	}

	public DartsGameUIPanel()
	{
	}

	private void _003CShowBust_003Eb__57_0()
	{
	}
}
