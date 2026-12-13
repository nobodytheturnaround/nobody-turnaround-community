using System.Collections.Generic;
using UnityEngine;

public class BearGameManager : SmallBaseManager
{
	public static BearGameManager SP;

	private int bonus;

	private int hot;

	private float countdownTime;

	[HideInInspector]
	public float gameTime;

	private float startTime;

	private bool enable;

	public Camera CameraTrans;

	public Transform NPCTrans;

	public Animation bearAnima;

	public BearTime[] judgetime;

	public BearTime[] hottime;

	[HideInInspector]
	public int Difficulty;

	public Vector2[] gaptime;

	public float hotTime;

	public float[] hotGapTime;

	public int hotAchieve;

	private float fixedGapPop;

	private bool IsHot;

	public BearNpcAnimator[] NpcsAnima;

	public AudioSource audioBGM;

	private float Popularity;

	private List<BearDecisionBox> queueBearTimes;

	private float nowJudgeTime;

	[HideInInspector]
	public RZBearUIPanel UIPanel;

	public float AddMoney;

	public float[] Award;

	public int achieveNumber;

	public int npcGoal;

	private bool[] NpcsAnimaBool;

	private int npc_count;

	private float nowtime;

	private float ftime;

	private float createTime;

	private float m_obf7_1;

	public int Combo;

	private bool isStop;

	public float Score
	{
		get
		{
			return default;
		}
	}

	public int HotNumber
	{
		get
		{
			return default;
		}
	}

	public float BaseWages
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

	public float CountDownTime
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

	private int GetNpcAnimatorIsShow
	{
		get
		{
			return default;
		}
	}

	private void Awake()
	{
	}

	public void OnDestroy()
	{
	}

	private void SetHot()
	{
	}

	public void AddScore()
	{
	}

	public void SetCombo(int num)
	{
	}

	private void SetEnable(bool isTrue)
	{
	}

	protected override void Start()
	{
	}

	protected override void AddGameUI()
	{
	}

	public override void GameOver(bool isWin)
	{
	}

	protected override void SmallOverAction(bool isWin)
	{
	}

	private void ShowSmallGSTipUI()
	{
	}

	private void End()
	{
	}

	private void DelayStart()
	{
	}

	private void ClickGuideCloseButton()
	{
	}

	private void ClickHelpButton()
	{
	}

	private void ClickHelpGuideCloseButtn()
	{
	}

	private void CreartNPC()
	{
	}

	private void GameStart()
	{
	}

	private void OnStop()
	{
	}

	private void OnContinue()
	{
	}

	private void SettingNpc(bool isShow)
	{
	}

	public void ClickQuitButton()
	{
	}

	private void ClickQuitBtn()
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	private void HotLoading()
	{
	}

	private void DecisionBoxLoading()
	{
	}

	private void ShowNPCSetting(int cnt)
	{
	}

	private void ShowNPC()
	{
	}

	private void obf7_2()
	{
	}

	private void HideNPCSetting(int cnt)
	{
	}

	private void ClickKeyCodeTrue()
	{
	}

	private void StopTime(float time)
	{
	}

	public void ClearScreen()
	{
	}

	private void OnCtrl()
	{
	}

	private void JudgeCreate()
	{
	}

	public void CreateKeyCode()
	{
	}

	private void AudioStop()
	{
	}

	private void AudioContinue()
	{
	}

	public BearGameManager()
	{
	}

	private void _003CAddGameUI_003Eb__26_0()
	{
	}

	private void _003CStopTime_003Eb__83_0()
	{
	}
}
