using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;
using UnityEngine.UI;

public partial class MainController : BaseController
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

	internal List<Brick> bricks;

	internal Brick currentBrick;

	internal Brick staticBrick;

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

	internal int totalScore;

	internal int clearedLine;

	internal int currDiff;

	internal int currLevel;

	internal int currWorld;

	internal int goal;

	internal int levelGoal;

	internal int topRow;

	internal int numFalling;

	internal int continueCount;

	internal float totalTime;

	internal float passTime;

	internal float remainTime;

	internal int gameMode;

	internal bool m_obf8_1;

	internal bool warningTime;

	internal bool timeUp;

	[HideInInspector]
	public bool holdable;

	internal readonly int MaxLevel;

	public int CurDiff
	{
		get
		{
			// AUTOGEN MainController.get_CurDiff
			return this.currDiff;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	protected override void Awake()
	{
		// AUTOGEN MainController.Awake
		MainController.instance = this;
		iTween.dimensionMode = 0;
		return;
		// END-AUTOGEN
	}

	protected override void Start()
	{
		// AUTOGEN MainController.Start
		this.StartGame();
		return;
		// END-AUTOGEN
	}

	internal void ResetGame()
	{
	}

	internal void StartGame()
	{
	}

	public void FixedUpdate()
	{
		// AUTOGEN MainController.FixedUpdate
		float fVar1 = default;
		float fVar5 = default;
		int iVar2 = default;
		if (Cv.Z(this.gameState)) {
			fVar1 = (float)(this.passTime);
			fVar5 = (float)(((float)UnityEngine.Time.deltaTime));
			this.passTime = fVar5 + fVar1;
			iVar2 = (int)(this.gameMode);
			if (iVar2 == GameMode.CHALLENGE_MODE) {
				this.UpdateTime();
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void UpdateTime()
	{
	}

	internal IEnumerator obf8_2()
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
		// AUTOGEN MainController.OnRightPressDown
		Brick pBVar1 = default;
		pBVar1 = this.currentBrick;
		pBVar1.rightPress = true;
		return;
		// END-AUTOGEN
	}

	public void OnRightPressUp()
	{
		// AUTOGEN MainController.OnRightPressUp
		Brick pBVar1 = default;
		pBVar1 = this.currentBrick;
		pBVar1.rightPress = false;
		pBVar1.rightFirst = true;
		return;
		// END-AUTOGEN
	}

	public void OnLeftPressDown()
	{
		// AUTOGEN MainController.OnLeftPressDown
		Brick pBVar1 = default;
		pBVar1 = this.currentBrick;
		pBVar1.leftPress = true;
		return;
		// END-AUTOGEN
	}

	public void OnLeftPressUp()
	{
		// AUTOGEN MainController.OnLeftPressUp
		Brick pBVar1 = default;
		pBVar1 = this.currentBrick;
		pBVar1.leftPress = false;
		pBVar1.leftFirst = true;
		return;
		// END-AUTOGEN
	}

	public void OnDownPressDown()
	{
	}

	public void OnDownPressUp()
	{
		// AUTOGEN MainController.OnDownPressUp
		Brick pBVar1 = default;
		pBVar1 = this.currentBrick;
		pBVar1.speed = pBVar1.normalSpeed;
		return;
		// END-AUTOGEN
	}

	public void OnRotatePress()
	{
		// AUTOGEN MainController.OnRotatePress
		Brick __this_00 = default;
		__this_00 = this.currentBrick;
		__this_00.Rotate();
		return;
		// END-AUTOGEN
	}

	public void OnMoveFlashPress()
	{
		// AUTOGEN MainController.OnMoveFlashPress
		Brick __this_00 = default;
		__this_00 = this.currentBrick;
		__this_00.MoveFlash();
		return;
		// END-AUTOGEN
	}

	public void OnPauseClick()
	{
		// AUTOGEN MainController.OnPauseClick
		Sound __this_00 = default;
		this.gameState = (MainController.GAMESTATE)(1);
		__this_00 = Sound.instance;
		__this_00.PlayButton(default);
		this.UpdatePanels();
		return;
		// END-AUTOGEN
	}

	public void OnResumeClick()
	{
		// AUTOGEN MainController.OnResumeClick
		Sound __this_00 = default;
		UnityEngine.GameObject pUVar1 = default;
		this.gameState = 0;
		__this_00 = Sound.instance;
		if (__this_00 != null) {
			__this_00.PlayButton(default);
			this.UpdatePanels();
			pUVar1 = this.rulePanel;
			if (pUVar1 != null) {
				pUVar1.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void OnEscClick()
	{
		// AUTOGEN MainController.OnEscClick
		if (Cv.Z(this.gameState)) {
			this.gameState = (MainController.GAMESTATE)(1);
		}
		return;
		// END-AUTOGEN
	}

	public void onEscCancle()
	{
		// AUTOGEN MainController.onEscCancle
		bool cVar2 = default;
		UnityEngine.GameObject pUVar1 = default;
		if ((long)this.gameState == 1) {
			pUVar1 = this.pausePanel;
			if (pUVar1 == null) {
				throw new System.NullReferenceException();
			}
			cVar2 = Cv.B(pUVar1.activeInHierarchy);
			if (!cVar2) {
				pUVar1 = this.rulePanel;
				if (pUVar1 == null) {
					throw new System.NullReferenceException();
				}
				cVar2 = Cv.B(pUVar1.activeInHierarchy);
				if (!cVar2) {
					this.gameState = 0;
				}
			}
		}
		return;
		// END-AUTOGEN
	}

	public void OnRuleClick()
	{
	}

	public void OnMenuClick()
	{
	}

	public void OnNextClick()
	{
		// AUTOGEN MainController.OnNextClick
		Sound __this_00 = default;
		int iVar1 = default;
		int iVar2 = default;
		int level = default;
		__this_00 = Sound.instance;
		__this_00.PlayButton(default);
		iVar2 = (int)(this.currLevel);
		iVar1 = (int)(Superpow.Utils.GetNumLevels(this.currWorld));
		if (iVar2 < iVar1) {
			level = (int)(this.currLevel + 1);
			iVar1 = (int)(this.currWorld);
		} else {
			iVar1 = (int)(LevelController.GetUnlockWorld());
			iVar2 = (int)(this.currWorld);
			if ((Const.NUM_WORLD <= iVar2) || (Comma.Seq(iVar2 = (int)(this.currWorld + 1), iVar1 < iVar2))) {
				goto LAB_18070d86e;
			}
			LevelController.SetCurrentWorld(iVar2);
			iVar1 = (int)(this.currWorld + 1);
			level = 1;
		}
		LevelController.SetCurrentLevel(iVar1, level);
		LAB_18070d86e: ;
		return;
		// END-AUTOGEN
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
		// AUTOGEN MainController.UpdatePanels
		int iVar1 = default;
		UnityEngine.GameObject lVar5 = default;
		EndGamePanel pEVar3 = default;
		UnityEngine.GameObject pUVar2 = default;
		pUVar2 = this.pauseBtn;
		iVar1 = (int)(this.gameState);
		if (pUVar2 != null) {
			pUVar2.SetActive(Cv.B(iVar1 == 0));
			pUVar2 = this.playBtn;
			iVar1 = (int)(this.gameState);
			if (pUVar2 != null) {
				pUVar2.SetActive(Cv.B((long)iVar1 == 1));
				pUVar2 = this.pausePanel;
				iVar1 = (int)(this.gameState);
				if (pUVar2 != null) {
					pUVar2.SetActive(Cv.B((long)iVar1 == 1));
					pEVar3 = this.endGamePanel;
					if (pEVar3 != null) {
						lVar5 = pEVar3.gameObject;
						iVar1 = (int)(this.gameState);
						if (lVar5 != null) {
							lVar5.SetActive(Cv.B((long)iVar1 == 2));
							pUVar2 = this.playBotPanel;
							iVar1 = (int)(this.gameState);
							if (pUVar2 != null) {
								pUVar2.SetActive(Cv.B(iVar1 == 0));
								pUVar2 = this.pauseBotPanel;
								iVar1 = (int)(this.gameState);
								if (pUVar2 != null) {
									pUVar2.SetActive(Cv.B((long)iVar1 == 1));
									pUVar2 = this.endGameBotPanel;
									iVar1 = (int)(this.gameState);
									if (pUVar2 != null) {
										pUVar2.SetActive(Cv.B((long)iVar1 == 2));
										return;
									}
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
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

	internal void CheckLiftUp()
	{
	}

	internal IEnumerator LiftUp(int row)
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

	internal bool CheckAndClear()
	{
		return default;
	}

	internal void SpawnNextBrick(float time)
	{
	}

	internal void ShowEndGame(bool isClassic, bool complete = false)
	{
	}

	internal void RandomNextBrick()
	{
	}

	public bool IsPlaying()
	{
		// AUTOGEN MainController.IsPlaying
		return Cv.Z(this.gameState);
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public bool IsPaused()
	{
		// AUTOGEN MainController.IsPaused
		return (long)this.gameState == 1;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public bool IsEnd()
	{
		// AUTOGEN MainController.IsEnd
		return (long)this.gameState == 2;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal int GetLevelGoal(int lv)
	{
		// AUTOGEN MainController.GetLevelGoal
		return this.currDiff * 5 + 8;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public MainController()
	{
	}

	internal void _003COnTimeUp_003Eb__57_1()
	{
	}

	internal void _003CSpawnNextBrick_003Eb__98_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _OnTimeUp_b__57_1()
	{
		// AUTOGEN MainController._OnTimeUp_b__57_1
		int iVar1 = default;
		iVar1 = (int)(this.gameMode);
		this.ShowEndGame(Cv.B(iVar1 == GameMode.CLASSIC_MODE), false);
		return;
		// END-AUTOGEN
	}

	internal void _SpawnNextBrick_b__98_0()
	{
		// AUTOGEN MainController._SpawnNextBrick_b__98_0
		Brick pBVar1 = default;
		pBVar1 = this.nextBrick;
		this.SpawnABrick(pBVar1.brickType, true);
		this.RandomNextBrick();
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
