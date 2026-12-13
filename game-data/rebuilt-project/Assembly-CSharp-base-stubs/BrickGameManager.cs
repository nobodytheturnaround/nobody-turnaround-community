using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ET;
using MemoryCheck;
using RZBrickGame;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.ResourceManagement.AsyncOperations;

public class BrickGameManager : MonoBehaviour
{








	public static BrickGameManager SP;

	public AsyncOperationHandle<GameObject> SmallGamehandler;

	public NPCConf PCConf;

	private BrickData data;

	private bool enable;

	private MemoryInt money;

	[HideInInspector]
	public bool FzkzOption;

	private float startTime;

	public int[] bricksPile;

	public int[] bricksVal;

	public BRICKOKCom[] BrickCom;

	public BRICKTakeCtrl[] BIKTkCtrls;

	public BRICKGameEndAnimator endAnimaCtrl;

	public Camera Camera;

	public Light m_light;

	public FMColor m_fmcolor;

	public Transform audioCtrl;

	public BRICKPlayer player;

	public int resultmoney;

	[HideInInspector]
	public int taskCnt;

	[HideInInspector]
	public int achieveNumber;

	[HideInInspector]
	public RZBrickUIPanel UIPanel;

	private int _brickNumber;

	private float nowTime;

	private float newTime;

	private bool unStop;

	private bool isEsc;

	private int workID;

	public BrickData Data
	{
		get
		{
			return null;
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

	public float NowTime
	{
		get
		{
			return default;
		}
	}

	private void Awake()
	{
	}

	public void SetEnable(bool isTrue)
	{
	}

	public void AddMoney(int num)
	{
	}

	public int GetBrickCount(BrickState state)
	{
		return default;
	}

	public void AddAchieveNumber()
	{
	}

	private void Start()
	{
	}

	private void InitData()
	{
	}

	public void ResetBrickOK(int _index)
	{
	}

	private void InitBrickData1()
	{
	}

	private void InitBrickData2()
	{
	}

	private void InitBrickData0()
	{
	}

	public BrickPoolCfg GetBrickPoolCfg()
	{
		return null;
	}

	private void DelayStart()
	{
	}

	private void ClickHelpButton()
	{
	}

	private void ClickGuideCloseButton()
	{
	}

	private void ClickHelpGuideCloseButtn()
	{
	}

	private void GameStart()
	{
	}

	public void ClickQuitButton()
	{
	}

	private void AudioStop()
	{
	}

	private void AudioContinue()
	{
	}

	private void ClickQuitBtn()
	{
	}

	private void ClickQuitHideBall()
	{
	}

	private void GameContinue()
	{
	}

	public void OnContinue()
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	public void SceneStop()
	{
	}

	private void End()
	{
	}

	private void DelayShowGameOver(bool isWin)
	{
	}

	public void GameOver(bool isWin, int _overTips)
	{
	}

	private ETTask ProcessDayOfFight(WorkStartConfig config)
	{
		return null;
	}

	public void ReleaseSmallGame()
	{
	}

	private void SmallOverAction(bool isWin)
	{
	}

	public BrickGameManager()
	{
	}

	private void _003CStart_003Eb__35_0()
	{
	}

	private void _003CDelayShowGameOver_003Eb__63_0()
	{
	}

	private void _003CDelayShowGameOver_003Eb__63_1()
	{
	}
}
