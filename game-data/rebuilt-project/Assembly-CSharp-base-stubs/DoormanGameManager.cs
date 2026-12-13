using System.Collections.Generic;
using MemoryCheck;
using UnityEngine;

public class DoormanGameManager : SmallBaseManager
{
	public static DoormanGameManager SP;

	private bool _IsEnable;

	private DoormanData data;

	public Transform NPCInitStartPos;

	public Transform NPCStartPoint;

	public Transform NPCDisappearPoint;

	public Transform NPCPOINT;

	public Transform NPCOTHER;

	public GameObject[] NPCObjs;

	public RZDoorman player;

	public Camera Camera;

	public BoxCollider DoorwayCollider;

	public BoxCollider endDoorCollider;

	public BoxCollider EndPosCollider;

	public Transform HYGLPos;

	public Transform audioCtrl;

	private int timeCount;

	private int factor;

	private float randomTime;

	private float timeval;

	public int otherStartTime;

	public int otherEndTime;

	private float intervalTime;

	private float createTime;

	private float startTime;

	private float countdownTime;

	private int count;

	private int miss;

	private MemoryFloat money;

	private bool isCountdown;

	private bool isSleep;

	[HideInInspector]
	public RZDoormanUIPanel UIPanel;

	private List<RZNPCConfig> Npccs;

	[DisplayOnly]
	public int resultmoney;

	private bool isClickF;

	private bool isRun;

	public int activeNumber;

	public int addmoney;

	public int delmoney;

	private int xinzhi;

	private int abilityValue;

	private int npccount;

	private List<RZNPCConfig> otherNpccs;

	private int nextCnt;

	private int npcCnt;

	private int? doorwayNpcCnt;

	private bool isInspection;

	private float ftime;

	private bool isDestoryNPC;

	public bool isLazyDice;

	public bool IsEnable
	{
		get
		{
			return default;
		}
	}

	public DoormanData Data
	{
		get
		{
			return null;
		}
	}

	public float CountDownTime
	{
		get
		{
			return default;
		}
	}

	public float Score
	{
		get
		{
			return default;
		}
	}

	public int MissScore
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

	private void Awake()
	{
	}

	public void OnDestroy()
	{
	}

	private void SetEnable(bool enable)
	{
	}

	protected override void Start()
	{
	}

	protected override void AddGameUI()
	{
	}

	private void DelayStart()
	{
	}

	private void ClickHelpButton()
	{
	}

	private void ClickHelpGuideCloseButtn()
	{
	}

	private void ClickQuitButton()
	{
	}

	private void AudioStop()
	{
	}

	private void AudioContinue()
	{
	}

	private void ClickGuideCloseButton()
	{
	}

	private void GameStart()
	{
	}

	private void ClickQuitBtn()
	{
	}

	private void GameContinue()
	{
	}

	private void ResetNPC()
	{
	}

	private void InitCreateNPC()
	{
	}

	private void CreateNPC()
	{
	}

	private void CreateOtherNPC()
	{
	}

	private void Update()
	{
	}

	private void OnCtrl()
	{
	}

	private void ShowGoodUI()
	{
	}

	private void ShowMissUI()
	{
	}

	private void InspectionInputType()
	{
	}

	private void Loading()
	{
	}

	private void JudgeDestroyNpcOther()
	{
	}

	public void SceneStop()
	{
	}

	public void SceneContinue(float val = 0f)
	{
	}

	private void InspectionDoorway()
	{
	}

	private float GetPlayerAngle()
	{
		return default;
	}

	private void DelNpccs(int index)
	{
	}

	private void NPCStop()
	{
	}

	private void NPCContinue()
	{
	}

	public void ShowCountdown()
	{
	}

	private void ShowTopUISmallGameSettlementTip()
	{
	}

	private void End()
	{
	}

	public void HideCountdown()
	{
	}

	public void ShowSleepNotice()
	{
	}

	public void HideSleepNotice()
	{
	}

	public void ShowSleepNoticeUI()
	{
	}

	public override void GameOver(bool isWin)
	{
	}

	protected override void SmallOverAction(bool isWin)
	{
	}

	public DoormanGameManager()
	{
	}

	private void _003CAddGameUI_003Eb__57_0()
	{
	}

	private void _003CLoading_003Eb__86_0()
	{
	}
}
