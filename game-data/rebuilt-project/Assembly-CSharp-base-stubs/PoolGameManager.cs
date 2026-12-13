using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public class PoolGameManager : MonoBehaviour
{



	public static PoolGameManager SP;

	public AsyncOperationHandle<GameObject> SmallGamehandler;

	[HideInInspector]
	public Pool8BallGameUIPanel UIPanel;

	[HideInInspector]
	public int hitnumber;

	[HideInInspector]
	public bool IsKeyboard;

	private bool isGameover;

	private bool isPointer;

	[HideInInspector]
	public float gameTime;

	[DisplayOnly]
	public float startTime;

	[HideInInspector]
	public bool isClick;

	private int count;

	private int miss;

	public Camera m_camera;

	public ShotInputController inputController;

	public DependenciesContainer depenContainer;

	public ViewController viewCameraCtr;

	public Transform HideTrans;

	public Transform BallContainerTrans;

	public Transform EffTrans;

	public GameObject effObj;

	public VariableDelayAction delayac;

	public VariableDelayAction acitons;

	public ChessToMove tm_action;

	public AudioSource audioBGM;

	[HideInInspector]
	public bool isRotate;

	public int bonus;

	public int deduct;

	private bool isenable;

	[DisplayOnly]
	public bool ShotIsInProgress;

	[DisplayOnly]
	public bool FreeBallIsActive;

	[DisplayOnly]
	public float rotateValue;

	[DisplayOnly]
	public float totalRotation;

	public float dyTime;

	public float maxDynamincs;

	[HideInInspector]
	public float dynamics;

	private float dyNowTime;

	public bool isGetDonw;

	private Vector2 nowMousePos;

	private bool ESC;

	[HideInInspector]
	public bool hitError;

	private bool firstError;

	private bool firstTableError;

	private int success;

	private int fail;

	private int targetID;

	private List<int> getBallsID;

	private List<GenericBallBehaviour> hitBallsID;

	[HideInInspector]
	public bool FirstBallHitInShot;

	public GenericBallBehaviour white;

	private bool is8ball;

	private bool ballstop;

	private int number;

	public bool IsHit;

	[HideInInspector]
	public bool IsReset;

	private int emotionCount;

	public float NowTime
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

	[HideInInspector]
	public bool IsConfirmTargetID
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

	public float DynamicsCount
	{
		get
		{
			return default;
		}
	}

	private int TargetID
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	private void Awake()
	{
	}

	private void OnDestroy()
	{
	}

	private void Start()
	{
	}

	private void Init()
	{
	}

	private void ShowHelp()
	{
	}

	private void OnPointerEnter()
	{
	}

	private void OnPointerExit()
	{
	}

	private void GameStart()
	{
	}

	private void Update()
	{
	}

	private void Over()
	{
	}

	private void AddEmotion()
	{
	}

	public void ReserDelayAciton()
	{
	}

	public void SetEnable(bool isTrue)
	{
	}

	public void SetScore(int _number)
	{
	}

	public void Loading()
	{
	}

	private void DelayShoot()
	{
	}

	public void HitTable()
	{
	}

	public void ResetTarget()
	{
	}

	public void JudgeFirstError(int ballID)
	{
	}

	public void ResetBallsIDList()
	{
	}

	private void ShowEff(Vector3 v3)
	{
	}

	private bool goal(int targetID, int ballID)
	{
		return default;
	}

	public void AddBallID(GenericBallBehaviour ball)
	{
	}

	private void Judge8Ball()
	{
	}

	private void Reset8Ball(int i)
	{
	}

	private bool Detection8Ball(int targetID)
	{
		return default;
	}

	private bool hitArrayContains(int min, int max)
	{
		return default;
	}

	public void BallStop()
	{
	}

	private void AnalysisSocre()
	{
	}

	private void HitOver()
	{
	}

	private void ShowBallUI()
	{
	}

	private void AnalysisBallsID()
	{
	}

	private void ResetBall()
	{
	}

	public void OnStop()
	{
	}

	public void OnContinue()
	{
	}

	private IEnumerator DelayContinue()
	{
		return null;
	}

	private int GetTargetInt(int number)
	{
		return default;
	}

	public void GameOver()
	{
	}

	public void ClickQuitButton()
	{
	}

	public void ReleaseSmallGame()
	{
	}

	private void SmallOverAction()
	{
	}

	public PoolGameManager()
	{
	}

	private void _003CStart_003Eb__4_0()
	{
	}

	private void _003CGameOver_003Eb__105_0()
	{
	}
}
