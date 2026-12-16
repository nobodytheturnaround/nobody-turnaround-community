using System.Collections.Generic;
using UnityEngine;

public partial class BearGameManager : SmallBaseManager
{
	public static BearGameManager SP;

	internal int bonus;

	internal int hot;

	internal float countdownTime;

	[HideInInspector]
	public float gameTime;

	internal float startTime;

	internal bool enable;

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

	internal float fixedGapPop;

	internal bool IsHot;

	public BearNpcAnimator[] NpcsAnima;

	public AudioSource audioBGM;

	internal float Popularity;

	internal List<BearDecisionBox> queueBearTimes;

	internal float nowJudgeTime;

	[HideInInspector]
	public RZBearUIPanel UIPanel;

	public float AddMoney;

	public float[] Award;

	public int achieveNumber;

	public int npcGoal;

	internal bool[] NpcsAnimaBool;

	internal int npc_count;

	internal float nowtime;

	internal float ftime;

	internal float createTime;

	internal float m_obf7_1;

	public int Combo;

	internal bool isStop;

	public float Score
	{
		get
		{
			// AUTOGEN BearGameManager.get_Score
			return ((float)this.bonus) * this.AddMoney;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public int HotNumber
	{
		get
		{
			// AUTOGEN BearGameManager.get_HotNumber
			return this.hot;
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

	public float NowTime
	{
		get
		{
			// AUTOGEN BearGameManager.get_NowTime
			float fVar1 = default;
			float fVar4 = default;
			fVar1 = (float)(this.gameTime);
			fVar4 = (float)(((float)UnityEngine.Time.time));
			return (fVar1 - fVar4) + this.startTime;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public float CountDownTime
	{
		get
		{
			// AUTOGEN BearGameManager.get_CountDownTime
			float fVar1 = default;
			float fVar4 = default;
			fVar1 = (float)(this.countdownTime);
			fVar4 = (float)(((float)UnityEngine.Time.time));
			return fVar1 - fVar4;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public bool IsEnable
	{
		get
		{
			// AUTOGEN BearGameManager.get_IsEnable
			return this.enable;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal int GetNpcAnimatorIsShow
	{
		get
		{
			return default;
		}
	}

	internal void Awake()
	{
		// AUTOGEN BearGameManager.Awake
		BearGameManager.SP = this;
		return;
		// END-AUTOGEN
	}

	public void OnDestroy()
	{
		// AUTOGEN BearGameManager.OnDestroy
		BearGameManager.SP = null;
		return;
		// END-AUTOGEN
	}

	internal void SetHot()
	{
		// AUTOGEN BearGameManager.SetHot
		RZBearUIPanel __this_00 = default;
		int count = default;
		__this_00 = this.UIPanel;
		count = (int)(this.hot + 1);
		this.hot = count;
		__this_00.ShowTask(count, this.achieveNumber);
		return;
		// END-AUTOGEN
	}

	public void AddScore()
	{
		// AUTOGEN BearGameManager.AddScore
		RZBearUIPanel __this_00 = default;
		float addmoney = default;
		int iVar1 = default;
		__this_00 = this.UIPanel;
		iVar1 = (int)(this.bonus + 1);
		this.bonus = iVar1;
		addmoney = (float)(this.AddMoney);
		__this_00.ShowAddKPIAnima(((float)iVar1) * addmoney, addmoney);
		return;
		// END-AUTOGEN
	}

	public void SetCombo(int num)
	{
		// AUTOGEN BearGameManager.SetCombo
		RZBearUIPanel __this_00 = default;
		this.Combo = num;
		__this_00 = this.UIPanel;
		__this_00.ShowAddCombo(num);
		return;
		// END-AUTOGEN
	}

	internal void SetEnable(bool isTrue)
	{
		// AUTOGEN BearGameManager.SetEnable
		this.enable = isTrue;
		return;
		// END-AUTOGEN
	}

	protected override void Start()
	{
		// AUTOGEN BearGameManager.Start
		UnityEngine.AudioSource pUVar1 = default;
		UnityEngine.Animation pUVar2 = default;
		this.Start();
		this.SettingNpc(Cv.B(false));
		pUVar1 = this.audioBGM;
		if (pUVar1 != null) {
			pUVar1.enabled = false;
			this.Difficulty = 0;
			pUVar2 = this.bearAnima;
			if (pUVar2 != null) {
				pUVar2.enabled = false;
				return;
			}
		}
		// END-AUTOGEN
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

	internal void ShowSmallGSTipUI()
	{
	}

	internal void End()
	{
	}

	internal void DelayStart()
	{
	}

	internal void ClickGuideCloseButton()
	{
	}

	internal void ClickHelpButton()
	{
	}

	internal void ClickHelpGuideCloseButtn()
	{
	}

	internal void CreartNPC()
	{
	}

	internal void GameStart()
	{
	}

	internal void OnStop()
	{
	}

	internal void OnContinue()
	{
	}

	internal void SettingNpc(bool isShow)
	{
		// AUTOGEN BearGameManager.SettingNpc
		bool cVar1 = default;
		int iVar2 = default;
		int iVar3 = default;
		int iVar8 = default;
		object lVar5 = default;
		UnityEngine.Transform pUVar7 = default;
		iVar8 = 0;
		pUVar7 = this.NPCTrans;
		while (pUVar7 != null) {
			iVar2 = (int)(pUVar7.childCount);
			if (iVar2 <= iVar8) {
				return;
			}
			iVar2 = 0;
			while (true) {
				pUVar7 = this.NPCTrans;
				if (pUVar7 == null) {
					throw new System.NullReferenceException();
				}
				lVar5 = pUVar7.GetChild(iVar8);
				if (Cv.Z(((UnityEngine.Transform)lVar5))) {
					throw new System.NullReferenceException();
				}
				iVar3 = (int)(((UnityEngine.Transform)lVar5).childCount);
				pUVar7 = this.NPCTrans;
				if (iVar3 <= iVar2) {
					break;
				}
				if (pUVar7 == null) {
					throw new System.NullReferenceException();
				}
				lVar5 = pUVar7.GetChild(iVar8);
				if (Cv.Z(((UnityEngine.Transform)lVar5))) {
					throw new System.NullReferenceException();
				}
				lVar5 = ((UnityEngine.Transform)lVar5).GetChild(iVar2);
				if (Cv.Z(((UnityEngine.Transform)lVar5))) {
					throw new System.NullReferenceException();
				}
				lVar5 = ((UnityEngine.Transform)lVar5).GetComponent<UnityEngine.Animator>();
				cVar1 = Cv.B((((UnityEngine.Animator)lVar5) != null));
				if (cVar1) {
					if (Cv.Z(((UnityEngine.Animator)lVar5))) {
						throw new System.NullReferenceException();
					}
					((UnityEngine.Animator)lVar5).enabled = Cv.B(isShow);
				}
				iVar2 = (int)(iVar2 + 1);
			}
			iVar8 = (int)(iVar8 + 1);
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	public void ClickQuitButton()
	{
	}

	internal void ClickQuitBtn()
	{
	}

	internal void Update()
	{
		// AUTOGEN BearGameManager.Update
		if (this.enable != false) {
			this.Loading();
		}
		if (((this.IsHot == false) || (this.enable == false)) || (this.isStop != false)) {
			return;
		}
		this.HotLoading();
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	internal void HotLoading()
	{
	}

	internal void DecisionBoxLoading()
	{
	}

	internal void ShowNPCSetting(int cnt)
	{
	}

	internal void ShowNPC()
	{
	}

	internal void obf7_2()
	{
	}

	internal void HideNPCSetting(int cnt)
	{
	}

	internal void ClickKeyCodeTrue()
	{
	}

	internal void StopTime(float time)
	{
	}

	public void ClearScreen()
	{
	}

	internal void OnCtrl()
	{
		// AUTOGEN BearGameManager.OnCtrl
		bool cVar4 = default;
		int iVar1 = default;
		BearDecisionBox pBVar3 = default;
		System.Collections.Generic.List<BearDecisionBox> pSVar2 = default;
		pSVar2 = this.queueBearTimes;
		if (pSVar2 == null) {
			throw new System.NullReferenceException();
		}
		if (pSVar2.Count < 1) {
			return;
		}
		pBVar3 = pSVar2[0];
		cVar4 = Cv.B(UnityEngine.Input.GetKeyDown((UnityEngine.KeyCode)(KeyCode)0x77));
		if (!cVar4) {
			cVar4 = Cv.B(UnityEngine.Input.GetKeyDown((UnityEngine.KeyCode)(KeyCode)0x111));
			if (!cVar4) {
				cVar4 = Cv.B(UnityEngine.Input.GetKeyDown((KeyCode)0x73));
				if ((!cVar4) && (Comma.Seq(cVar4 = Cv.B(UnityEngine.Input.GetKeyDown((KeyCode)0x112)), !cVar4))) {
					cVar4 = Cv.B(UnityEngine.Input.GetKeyDown((KeyCode)0x61));
					if ((cVar4) || (Comma.Seq(cVar4 = Cv.B(UnityEngine.Input.GetKeyDown((KeyCode)0x114)), cVar4))) {
						if (pBVar3 == null) {
							throw new System.NullReferenceException();
						}
						if (pBVar3.isJudge == false) {
							return;
						}
						if (!Cv.Z((pBVar3.directionID - 2U & 0xfffffffd))) {
							return;
						}
						goto LAB_1806e1ce3;
					}
					cVar4 = Cv.B(UnityEngine.Input.GetKeyDown((KeyCode)100));
					if ((!cVar4) && (Comma.Seq(cVar4 = Cv.B(UnityEngine.Input.GetKeyDown((KeyCode)0x113)), !cVar4))) {
						return;
					}
					if (pBVar3 != null) {
						if (pBVar3.isJudge == false) {
							return;
						}
						if (1 < pBVar3.directionID - 3U) {
							return;
						}
						goto LAB_1806e1ce3;
					}
					throw new System.NullReferenceException();
				}
				if (pBVar3 == null) {
					throw new System.NullReferenceException();
				}
				if (pBVar3.isJudge == false) {
					return;
				}
				iVar1 = (int)(pBVar3.directionID);
				if (((long)iVar1 != 1) && ((long)iVar1 != 4)) {
					return;
				}
				goto LAB_1806e1ce3;
			}
		}
		if (pBVar3 == null) {
			throw new System.NullReferenceException();
		}
		if (pBVar3.isJudge == false) {
			return;
		}
		if (!Cv.Z((pBVar3.directionID & 0xfffffffbU))) {
			return;
		}
		LAB_1806e1ce3: ;
		this.ClickKeyCodeTrue();
		return;
		// END-AUTOGEN
	}

	internal void JudgeCreate()
	{
	}

	public void CreateKeyCode()
	{
	}

	internal void AudioStop()
	{
		// AUTOGEN BearGameManager.AudioStop
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ToPause();
		return;
		// END-AUTOGEN
	}

	internal void AudioContinue()
	{
		// AUTOGEN BearGameManager.AudioContinue
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ToResume();
		return;
		// END-AUTOGEN
	}

	public BearGameManager()
	{
	}

	internal void _003CAddGameUI_003Eb__26_0()
	{
	}

	internal void _003CStopTime_003Eb__83_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _AddGameUI_b__26_0()
	{
	}

	internal void _StopTime_b__83_0()
	{
		// AUTOGEN BearGameManager._StopTime_b__83_0
		this.isStop = false;
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
