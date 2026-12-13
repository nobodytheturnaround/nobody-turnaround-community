using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;
using UnityEngine.UI;

public class MainController : BaseController
{
	public enum GAMESTATE
	{
		PLAYING = 0,
		PAUSED = 1,
		ENDGAME = 2
	}





	public TetrisMainUIPanel tetrisMainUIPanel;

	public Brick brickPrefab;

	public Transform brickRegion;

	private List<Brick> bricks;

	private Brick currentBrick;

	private Brick staticBrick;

	public Text scoreText;

	public Text levelText;

	public Text timerTxt;

	public Text goalReward;

	public Brick nextBrick;

	public Brick next2Brick;

	public Brick shadowBrick;

	public Brick holdBrick;

	public RectTransform progressBar;

	public GameObject pausePanel;

	public GameObject pauseBotPanel;

	public GameObject playBotPanel;

	public GameObject endGameBotPanel;

	public GameObject touchHereTxt;

	public GameObject goalRegion;

	public GameObject timerRegion;

	public GameObject rulePanel;

	public EndGamePanel endGamePanel;

	public GameObject pauseBtn;

	public GameObject playBtn;

	[HideInInspector]
	public GAMESTATE gameState;

	public static MainController instance;

	public static readonly int NUM_COL;

	public static readonly int LIFT_ROW;

	public static readonly int CONTINUE_COST;

	private int totalScore;

	private int clearedLine;

	private int currDiff;

	private int currLevel;

	private int currWorld;

	private int goal;

	private int levelGoal;

	private int topRow;

	private int numFalling;

	private int continueCount;

	private float totalTime;

	private float passTime;

	private float remainTime;

	private int gameMode;

	private bool m_obf8_1;

	private bool warningTime;

	private bool timeUp;

	[HideInInspector]
	public bool holdable;

	private readonly int MaxLevel;

	public int CurDiff
	{
		get
		{
			return default;
		}
	}

	protected override void Awake()
	{
	}

	protected override void Start()
	{
	}

	private void ResetGame()
	{
	}

	private void StartGame()
	{
	}

	public void FixedUpdate()
	{
	}

	private void UpdateTime()
	{
	}

	private IEnumerator obf8_2()
	{
		return null;
	}

	public void SpawnStaticBrick(string[] rows)
	{
	}

	public void SpawnABrick(int type, bool allowHold = true)
	{
	}

	public void Test(int obf4_3)
	{
	}

	public float CalculateSpeed(int obf4_4)
	{
		return default;
	}

	public void UpdateShadow()
	{
	}

	public void Update()
	{
	}

	public void OnRightPressDown()
	{
	}

	public void OnRightPressUp()
	{
	}

	public void OnLeftPressDown()
	{
	}

	public void OnLeftPressUp()
	{
	}

	public void OnDownPressDown()
	{
	}

	public void OnDownPressUp()
	{
	}

	public void OnRotatePress()
	{
	}

	public void OnMoveFlashPress()
	{
	}

	public void OnPauseClick()
	{
	}

	public void OnResumeClick()
	{
	}

	public void OnEscClick()
	{
	}

	public void onEscCancle()
	{
	}

	public void OnRuleClick()
	{
	}

	public void OnMenuClick()
	{
	}

	public void OnNextClick()
	{
	}

	public void OnHoldClick()
	{
	}

	public void OnLeaderboardClick()
	{
	}

	public void OnFacebookClick()
	{
	}

	public void OnReplayClick()
	{
	}

	public void UpdatePanels()
	{
	}

	public bool CanMove(Brick brick, Vector2 delta)
	{
		return default;
	}

	public List<int> GetClearRows()
	{
		return null;
	}

	public IEnumerator ClearRows(List<int> rows)
	{
		return null;
	}

	private void CheckLiftUp()
	{
	}

	private IEnumerator LiftUp(int row)
	{
		return null;
	}

	public void AddScoreClassic(int newScore)
	{
	}

	public void AddScoreChallenge(int newScore)
	{
	}

	public void RemoveBrick(Brick brick)
	{
	}

	public bool CanRotate(Brick brick)
	{
		return default;
	}

	public bool FindPart(Vector2 pos, Brick exceptBrick)
	{
		return default;
	}

	public void OnBrickStopped()
	{
	}

	public void OnBrickStoppedFall()
	{
	}

	public int CheckAndFallBricks()
	{
		return default;
	}

	private bool CheckAndClear()
	{
		return default;
	}

	private void SpawnNextBrick(float time)
	{
	}

	private void ShowEndGame(bool isClassic, bool complete = false)
	{
	}

	private void RandomNextBrick()
	{
	}

	public bool IsPlaying()
	{
		return default;
	}

	public bool IsPaused()
	{
		return default;
	}

	public bool IsEnd()
	{
		return default;
	}

	private int GetLevelGoal(int lv)
	{
		return default;
	}

	public MainController()
	{
	}

	private void _003COnTimeUp_003Eb__57_1()
	{
	}

	private void _003CSpawnNextBrick_003Eb__98_0()
	{
	}
}
