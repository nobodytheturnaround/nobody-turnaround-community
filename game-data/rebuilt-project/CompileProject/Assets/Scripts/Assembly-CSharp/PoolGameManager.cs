using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public partial class PoolGameManager : MonoBehaviour
{



	public static PoolGameManager SP;

	public AsyncOperationHandle<GameObject> SmallGamehandler;

	[HideInInspector]
	public Pool8BallGameUIPanel UIPanel;

	[HideInInspector]
	public int hitnumber;

	[HideInInspector]
	public bool IsKeyboard;

	internal bool isGameover;

	internal bool isPointer;

	[HideInInspector]
	public float gameTime;

	[DisplayOnly]
	public float startTime;

	[HideInInspector]
	public bool isClick;

	internal int count;

	internal int miss;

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

	internal bool isenable;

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

	internal float dyNowTime;

	public bool isGetDonw;

	internal Vector2 nowMousePos;

	internal bool ESC;

	[HideInInspector]
	public bool hitError;

	internal bool firstError;

	internal bool firstTableError;

	internal int success;

	internal int fail;

	internal int targetID;

	internal List<int> getBallsID;

	internal List<GenericBallBehaviour> hitBallsID;

	[HideInInspector]
	public bool FirstBallHitInShot;

	public GenericBallBehaviour white;

	internal bool is8ball;

	internal bool ballstop;

	internal int number;

	public bool IsHit;

	[HideInInspector]
	public bool IsReset;

	internal int emotionCount;

	public float NowTime
	{
		get
		{
			// AUTOGEN PoolGameManager.get_NowTime
			return this.gameTime - this.startTime;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public int Score
	{
		get
		{
			// AUTOGEN PoolGameManager.get_Score
			return this.deduct * this.miss + this.bonus * this.count;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	[HideInInspector]
	public bool IsConfirmTargetID
	{
		get
		{
			// AUTOGEN PoolGameManager.get_IsConfirmTargetID
			return this.targetID == -1;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public bool IsEnable
	{
		get
		{
			// AUTOGEN PoolGameManager.get_IsEnable
			return this.isenable;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public float DynamicsCount
	{
		get
		{
			return default;
		}
	}

	internal int TargetID
	{
		get
		{
			// AUTOGEN PoolGameManager.get_TargetID
			return this.targetID;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN PoolGameManager.set_TargetID
			Pool8BallGameUIPanel pPVar1 = default;
			if (!Cv.Z(value)) {
				if (value == -1) {
					pPVar1 = this.UIPanel;
					if (pPVar1 != null) {
						pPVar1.UIResetBallTrans();
						this.targetID = -1;
						return;
					}
					throw new System.NullReferenceException();
				}
				if (this.targetID != value) {
					pPVar1 = this.UIPanel;
					if (pPVar1 == null) {
						throw new System.NullReferenceException();
					}
					pPVar1.ShowBallPic(value);
				}
			}
			this.targetID = value;
			return;
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
		// AUTOGEN PoolGameManager.Awake
		TurnController.gameMode = (GlobalEnums.GameMode)(2);
		TurnController.gameType = 0;
		PoolGameManager.SP = this;
		return;
		// END-AUTOGEN
	}

	internal void OnDestroy()
	{
		// AUTOGEN PoolGameManager.OnDestroy
		PoolGameManager.SP = null;
		return;
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	internal void Init()
	{
	}

	internal void ShowHelp()
	{
		// AUTOGEN PoolGameManager.ShowHelp
		Pool8BallGameUIPanel __this_00 = default;
		this.OnStop();
		__this_00 = this.UIPanel;
		__this_00.ShowHelpPanel();
		return;
		// END-AUTOGEN
	}

	internal void OnPointerEnter()
	{
		// AUTOGEN PoolGameManager.OnPointerEnter
		if (this.isenable != false) {
			this.isGetDonw = true;
		}
		return;
		// END-AUTOGEN
	}

	internal void OnPointerExit()
	{
	}

	internal void GameStart()
	{
	}

	internal void Update()
	{
		// AUTOGEN PoolGameManager.Update
		float fVar1 = default;
		float fVar4 = default;
		if ((this.isenable != false) && (this.IsHit == false)) {
			fVar1 = (float)(this.startTime);
			fVar4 = (float)(((float)UnityEngine.Time.deltaTime));
			fVar4 = (float)(fVar4 + fVar1);
			this.startTime = fVar4;
			if (this.gameTime - fVar4 <= 0.0f) {
				this.Over();
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void Over()
	{
	}

	internal void AddEmotion()
	{
	}

	public void ReserDelayAciton()
	{
		// AUTOGEN PoolGameManager.ReserDelayAciton
		VariableDelayAction __this_00 = default;
		ChessToMove pCVar1 = default;
		__this_00 = this.delayac;
		if (__this_00 != null) {
			__this_00.ResetParameter();
			pCVar1 = this.tm_action;
			if (pCVar1 != null) {
				pCVar1.moveTime = 0.0f;
				pCVar1.isUpdate = false;
				return;
			}
		}
		// END-AUTOGEN
	}

	public void SetEnable(bool isTrue)
	{
		// AUTOGEN PoolGameManager.SetEnable
		this.isenable = isTrue;
		return;
		// END-AUTOGEN
	}

	public void SetScore(int _number)
	{
		// AUTOGEN PoolGameManager.SetScore
		Pool8BallGameUIPanel __this_00 = default;
		__this_00 = this.UIPanel;
		__this_00.ShowAddKPIAnima(this.deduct * this.miss + this.bonus * this.count, _number);
		return;
		// END-AUTOGEN
	}

	public void Loading()
	{
	}

	internal void DelayShoot()
	{
	}

	public void HitTable()
	{
		// AUTOGEN PoolGameManager.HitTable
		this.firstTableError = false;
		return;
		// END-AUTOGEN
	}

	public void ResetTarget()
	{
		// AUTOGEN PoolGameManager.ResetTarget
		Pool8BallGameUIPanel __this_00 = default;
		__this_00 = this.UIPanel;
		__this_00.UIResetBallTrans();
		this.targetID = -1;
		return;
		// END-AUTOGEN
	}

	public void JudgeFirstError(int ballID)
	{
	}

	public void ResetBallsIDList()
	{
	}

	internal void ShowEff(Vector3 v3)
	{
	}

	internal bool goal(int targetID, int ballID)
	{
		// AUTOGEN PoolGameManager.goal
		bool bVar2 = default;
		int iVar1 = default;
		int max = default;
		int min = default;
		if (((targetID < 8) && (ballID - 1U < 7)) || ((Comma.Seq(iVar1 = (int)(this.targetID), 8 < iVar1 && (8 < ballID))))) {
			return true;
		}
		if (0 < targetID) {
			max = 7;
			if (8 < iVar1) {
				max = (int)(0xf);
			}
			min = 1;
			if (8 < iVar1) {
				min = 9;
			}
			bVar2 = Cv.B(this.hitArrayContains(min, max));
			if ((bVar2) && ((long)ballID == 8)) {
				return true;
			}
		}
		return false;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public void AddBallID(GenericBallBehaviour ball)
	{
	}

	internal void Judge8Ball()
	{
	}

	internal void Reset8Ball(int i)
	{
		// AUTOGEN PoolGameManager.Reset8Ball
		Pool8BallGameUIPanel __this_00 = default;
		GenericBallBehaviour __this_01 = default;
		System.Collections.Generic.List<GenericBallBehaviour> pSVar1 = default;
		__this_00 = this.UIPanel;
		if (__this_00 != null) {
			__this_00.HideOrShowBallPic(8, true);
			pSVar1 = this.hitBallsID;
			if (pSVar1 != null) {
				__this_01 = pSVar1[i];
				pSVar1.RemoveAt(i);
				if (__this_01 != null) {
					__this_01.ReSetPos();
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	internal bool Detection8Ball(int targetID)
	{
		// AUTOGEN PoolGameManager.Detection8Ball
		bool bVar1 = default;
		if (targetID < 9) {
			bVar1 = Cv.B(this.hitArrayContains(1, 7));
			return bVar1;
		}
		bVar1 = Cv.B(this.hitArrayContains(9, 0xf));
		return bVar1;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal bool hitArrayContains(int min, int max)
	{
		return default;
	}

	public void BallStop()
	{
	}

	internal void AnalysisSocre()
	{
	}

	internal void HitOver()
	{
	}

	internal void ShowBallUI()
	{
	}

	internal void AnalysisBallsID()
	{
	}

	internal void ResetBall()
	{
	}

	public void OnStop()
	{
		// AUTOGEN PoolGameManager.OnStop
		UnityEngine.AudioSource pUVar1 = default;
		pUVar1 = this.audioBGM;
		pUVar1.enabled = false;
		this.isenable = false;
		return;
		// END-AUTOGEN
	}

	public void OnContinue()
	{
	}

	internal IEnumerator DelayContinue()
	{
		return null;
	}

	internal int GetTargetInt(int number)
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

	internal void SmallOverAction()
	{
	}

	public PoolGameManager()
	{
	}

	internal void _003CStart_003Eb__4_0()
	{
	}

	internal void _003CGameOver_003Eb__105_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Start_b__4_0()
	{
	}

	internal void _GameOver_b__105_0()
	{
	}

	// LAMBDAGEN-END

}
