using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public class BasketballGameManager : MonoBehaviour
{

	public static BasketballGameManager SP;

	public AsyncOperationHandle<GameObject> SmallGamehandler;

	public Transform[] Lights;

	public List<Collider> BasketColliders;

	public BallGoalsCtrl goalCtrl;

	public CreateBallCtrl createBall;

	private Transform CameraTrans;

	public Transform Fireworks;

	public AudioSource audioBGM;

	[HideInInspector]
	public float gameTime;

	private float startTime;

	public Transform BasketPoint;

	public LineRenderer LineCtrl;

	public int LineLength;

	public Vector2 AngleLength;

	public float AngleSpeed;

	public Vector2 EffortsLength;

	public float EffortsSpeed;

	public float EffortsMoveSpeed;

	public Light m_light;

	public FMColor m_fmcolor;

	public float angle;

	public int sum;

	public Transform texieCamera;

	private bool playAudio;

	public Cloth m_cloth;

	public int EmotionCount;

	public int addEmotionCount;

	[HideInInspector]
	public RZBasketballUIPanel UIPanel;

	private bool enable;

	private int count;

	private int miss;

	private bool IsUpdate;

	[HideInInspector]
	public bool isClick;

	private float endTime;

	private bool isEnd;

	private bool isCtrl;

	private bool clickBtn0;

	[HideInInspector]
	public int ballCount;

	private Vector3 targetEffort;

	private float effortspeed;

	private bool isMoveBasket;

	private Vector3 targetHAngle;

	private bool IsHorizontalMove;

	private bool isOver;

	private int endCount;

	public float NowTime
	{
		get
		{
			return default;
		}
	}

	public bool GetAudio
	{
		get
		{
			return default;
		}
	}

	public bool IsEnable
	{
		get
		{
			return default;
		}
	}

	public int Score
	{
		get
		{
			return default;
		}
	}

	public int MissCount
	{
		get
		{
			return default;
		}
	}

	private void Awake()
	{
	}

	private void OnDestroy()
	{
	}

	public void SetEnable(bool isTrue)
	{
	}

	private void Start()
	{
	}

	private void DelayStart()
	{
	}

	private void ClickQuitButton()
	{
	}

	private void Over()
	{
	}

	private void OnContinue()
	{
	}

	private void GameStart()
	{
	}

	public void InitLine()
	{
	}

	private void obf11_1()
	{
	}

	public void ShowEff()
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	private void OnStop()
	{
	}

	private void OnCtrl()
	{
	}

	private void MoveBasketBall()
	{
	}

	private float GetAngle(float number)
	{
		return default;
	}

	private void EffortsTo(bool _isClick)
	{
	}

	private void Horizontal()
	{
	}

	private void OnHorizontalMove()
	{
	}

	public void AddScore()
	{
	}

	public void ResetCamera()
	{
	}

	public void JudgeTips(bool isAdd)
	{
	}

	public void AddMiss()
	{
	}

	public void ShowBlankPanel()
	{
	}

	public void OnNext()
	{
	}

	public void BlankEnd()
	{
	}

	private void End()
	{
	}

	public void ReleaseSmallGame()
	{
	}

	private void SmallOverAction(int count)
	{
	}

	public void GameOver()
	{
	}

	public BasketballGameManager()
	{
	}

	private void _003CStart_003Eb__46_0()
	{
	}

	private void _003CShowEff_003Eb__54_0()
	{
	}

	private void _003COnCtrl_003Eb__64_0()
	{
	}

	private void _003COnCtrl_003Eb__64_1()
	{
	}

	private void _003CGameOver_003Eb__87_0()
	{
	}
}
