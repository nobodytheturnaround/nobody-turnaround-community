using System.Collections.Generic;
using MemoryCheck;
using UnityEngine;

public partial class DoormanGameManager : SmallBaseManager
{
	public static DoormanGameManager SP;

	internal bool _IsEnable;

	internal DoormanData data;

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

	internal int timeCount;

	internal int factor;

	internal float randomTime;

	internal float timeval;

	public int otherStartTime;

	public int otherEndTime;

	internal float intervalTime;

	internal float createTime;

	internal float startTime;

	internal float countdownTime;

	internal int count;

	internal int miss;

	internal MemoryFloat money;

	internal bool isCountdown;

	internal bool isSleep;

	[HideInInspector]
	public RZDoormanUIPanel UIPanel;

	internal List<RZNPCConfig> Npccs;

	[DisplayOnly]
	public int resultmoney;

	internal bool isClickF;

	internal bool isRun;

	public int activeNumber;

	public int addmoney;

	public int delmoney;

	internal int xinzhi;

	internal int abilityValue;

	internal int npccount;

	internal List<RZNPCConfig> otherNpccs;

	internal int nextCnt;

	internal int npcCnt;

	internal int? doorwayNpcCnt;

	internal bool isInspection;

	internal float ftime;

	internal bool isDestoryNPC;

	public bool isLazyDice;

	public bool IsEnable
	{
		get
		{
			// AUTOGEN DoormanGameManager.get_IsEnable
			return this._IsEnable;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public DoormanData Data
	{
		get
		{
			// AUTOGEN DoormanGameManager.get_Data
			DoormanData __this_00 = default;
			__this_00 = this.data;
			if (__this_00 == null) {
				__this_00 = new DoormanData();
				this.data = __this_00;
			}
			return __this_00;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public float CountDownTime
	{
		get
		{
			// AUTOGEN DoormanGameManager.get_CountDownTime
			float fVar1 = default;
			float fVar4 = default;
			fVar1 = (float)(this.countdownTime);
			fVar4 = (float)(((float)UnityEngine.Time.time));
			return fVar1 - fVar4;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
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
			// AUTOGEN DoormanGameManager.get_MissScore
			return this.miss;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public float NowTime
	{
		get
		{
			// AUTOGEN DoormanGameManager.get_NowTime
			float fVar1 = default;
			float fVar2 = default;
			float fVar6 = default;
			DoormanData pDVar3 = default;
			pDVar3 = this.Data;
			fVar1 = (float)(this.startTime);
			fVar2 = (float)(pDVar3.duration);
			fVar6 = (float)(((float)UnityEngine.Time.time));
			return (fVar1 + fVar2) - fVar6;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public float BaseWages
	{
		get
		{
			return default;
		}
	}

	internal void Awake()
	{
		// AUTOGEN DoormanGameManager.Awake
		DoormanGameManager.SP = this;
		return;
		// END-AUTOGEN
	}

	public void OnDestroy()
	{
		// AUTOGEN DoormanGameManager.OnDestroy
		DoormanGameManager.SP = null;
		return;
		// END-AUTOGEN
	}

	internal void SetEnable(bool enable)
	{
		// AUTOGEN DoormanGameManager.SetEnable
		this._IsEnable = enable;
		return;
		// END-AUTOGEN
	}

	protected override void Start()
	{
	}

	protected override void AddGameUI()
	{
	}

	internal void DelayStart()
	{
	}

	internal void ClickHelpButton()
	{
	}

	internal void ClickHelpGuideCloseButtn()
	{
	}

	internal void ClickQuitButton()
	{
	}

	internal void AudioStop()
	{
		// AUTOGEN DoormanGameManager.AudioStop
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ToPause();
		return;
		// END-AUTOGEN
	}

	internal void AudioContinue()
	{
		// AUTOGEN DoormanGameManager.AudioContinue
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ToResume();
		return;
		// END-AUTOGEN
	}

	internal void ClickGuideCloseButton()
	{
	}

	internal void GameStart()
	{
	}

	internal void ClickQuitBtn()
	{
	}

	internal void GameContinue()
	{
		// AUTOGEN DoormanGameManager.GameContinue
		this.SceneContinue(0.0f);
		return;
		// END-AUTOGEN
	}

	internal void ResetNPC()
	{
	}

	internal void InitCreateNPC()
	{
	}

	internal void CreateNPC()
	{
	}

	internal void CreateOtherNPC()
	{
	}

	internal void Update()
	{
		// AUTOGEN DoormanGameManager.Update
		if (this._IsEnable == false) {
			return;
		}
		this.Loading();
		this.InspectionInputType();
		this.OnCtrl();
		return;
		// END-AUTOGEN
	}

	internal void OnCtrl()
	{
	}

	internal void ShowGoodUI()
	{
	}

	internal void ShowMissUI()
	{
	}

	internal void InspectionInputType()
	{
	}

	internal void Loading()
	{
	}

	internal void JudgeDestroyNpcOther()
	{
	}

	public void SceneStop()
	{
	}

	public void SceneContinue(float val = 0f)
	{
	}

	internal void InspectionDoorway()
	{
	}

	internal float GetPlayerAngle()
	{
		return default;
	}

	internal void DelNpccs(int index)
	{
		// AUTOGEN DoormanGameManager.DelNpccs
		RZNPCConfig pRVar2 = default;
		System.Collections.Generic.List<RZNPCConfig> pSVar1 = default;
		UnityEngine.GameObject uVar4 = default;
		pSVar1 = this.Npccs;
		if (pSVar1 != null) {
			pRVar2 = pSVar1[index];
			pSVar1.RemoveAt(index);
			if (pRVar2 != null) {
				uVar4 = pRVar2.gameObject;
				UnityEngine.Object.Destroy(uVar4);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void NPCStop()
	{
	}

	internal void NPCContinue()
	{
	}

	public void ShowCountdown()
	{
	}

	internal void ShowTopUISmallGameSettlementTip()
	{
	}

	internal void End()
	{
	}

	public void HideCountdown()
	{
		// AUTOGEN DoormanGameManager.HideCountdown
		RZDoormanUIPanel __this_00 = default;
		if (this.isCountdown == false) {
			return;
		}
		this.isCountdown = false;
		__this_00 = this.UIPanel;
		__this_00.SetCountdown(Cv.B(false));
		return;
		// END-AUTOGEN
	}

	public void ShowSleepNotice()
	{
	}

	public void HideSleepNotice()
	{
		// AUTOGEN DoormanGameManager.HideSleepNotice
		RZDoormanUIPanel __this_00 = default;
		if (this.isSleep == false) {
			return;
		}
		this.isSleep = false;
		__this_00 = this.UIPanel;
		__this_00.HideTipFollow();
		return;
		// END-AUTOGEN
	}

	public void ShowSleepNoticeUI()
	{
		// AUTOGEN DoormanGameManager.ShowSleepNoticeUI
		RZDoormanUIPanel pRVar1 = default;
		if (this.isSleep != false) {
			this.isSleep = false;
			pRVar1 = this.UIPanel;
			if (pRVar1 == null) {
				throw new System.NullReferenceException();
			}
			pRVar1.HideTipFollow();
		}
		this.SceneStop();
		pRVar1 = this.UIPanel;
		if (pRVar1 != null) {
			pRVar1.ShowSleepNotice(4);
			return;
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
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

	internal void _003CAddGameUI_003Eb__57_0()
	{
	}

	internal void _003CLoading_003Eb__86_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _AddGameUI_b__57_0()
	{
	}

	internal void _Loading_b__86_0()
	{
		// AUTOGEN DoormanGameManager._Loading_b__86_0
		this.CreateOtherNPC();
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
