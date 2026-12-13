using System.Collections.Generic;
using UnityEngine;

public class NetBarGameManager : SmallBaseManager
{
	public static NetBarGameManager SP;

	[HideInInspector]
	public NetBarGameUIPanel UIPanel;

	public NetBarMainPlayer player;

	private bool enable;

	[HideInInspector]
	public float gameTime;

	private float startTime;

	public int achieveNumber;

	public float delayDesTime;

	public Camera m_camera;

	public int addMoney;

	public int subMoney;

	public float[] reTimes;

	private int timecnt;

	public int[] stateWeight;

	public AudioSource m_bgm;

	private int m_add;

	private int m_sub;

	[HideInInspector]
	public float operationTime;

	[HideInInspector]
	public float xloperationTime;

	[HideInInspector]
	public float pmoperationTime;

	[HideInInspector]
	public bool isCreate;

	public Transform NPCTrans;

	public Transform workRepairTrans;

	private Animation workRepairAnima;

	[DisplayOnly]
	public List<NetBarNpcTable> npcPool;

	[DisplayOnly]
	public List<NetBarNpcTable> usedPool;

	public Transform[] IconTrans;

	private int obf6_1;

	private float nowtime;

	private float ftime;

	private float obf9_2;

	private float creTime;

	private int stagnationzone;

	public bool IsEnable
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

	public float BaseWages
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

	public void Awake()
	{
	}

	public void OnDestroy()
	{
	}

	protected override void Start()
	{
	}

	protected override void AddGameUI()
	{
	}

	private void SetEnable(bool isTrue)
	{
	}

	protected override void Init()
	{
	}

	public override void GameOver(bool isWin)
	{
	}

	protected override void SmallOverAction(bool isWin)
	{
	}

	public void AddScore()
	{
	}

	public void SubScore()
	{
	}

	public void DelayStart()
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

	public void ClickQuitButton()
	{
	}

	private void ClickQuitBtn()
	{
	}

	private void End()
	{
	}

	private void ShowTopUISmallGameSettlementTip()
	{
	}

	private void GameStart()
	{
	}

	public void PlayPlayerAnimation()
	{
	}

	public void StopPlayerAnimation()
	{
	}

	private void OnStop()
	{
	}

	private void AudioStop()
	{
	}

	private void AudioContinue()
	{
	}

	private void OnContinue()
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	private void OnCreate()
	{
	}

	private void NPCNeedEvent()
	{
	}

	private int RollState()
	{
		return default;
	}

	public void TaskDisappear(NetBarNpcTable npc)
	{
	}

	public void ResetTask(NetBarNpcTable npc)
	{
	}

	public void PlayGetTaskAnimator(NetBarNpcTable npc)
	{
	}

	public void StopCreate()
	{
	}

	public void ContinueCreate()
	{
	}

	public NetBarGameManager()
	{
	}

	private void _003CAddGameUI_003Eb__6_0()
	{
	}

	private void _003CPlayPlayerAnimation_003Eb__55_0()
	{
	}
}
