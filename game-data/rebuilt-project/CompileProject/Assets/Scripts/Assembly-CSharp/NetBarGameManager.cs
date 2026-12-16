using System.Collections.Generic;
using UnityEngine;

public partial class NetBarGameManager : SmallBaseManager
{
	public static NetBarGameManager SP;

	[HideInInspector]
	public NetBarGameUIPanel UIPanel;

	public NetBarMainPlayer player;

	internal bool enable;

	[HideInInspector]
	public float gameTime;

	internal float startTime;

	public int achieveNumber;

	public float delayDesTime;

	public Camera m_camera;

	public int addMoney;

	public int subMoney;

	public float[] reTimes;

	internal int timecnt;

	public int[] stateWeight;

	public AudioSource m_bgm;

	internal int m_add;

	internal int m_sub;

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

	internal Animation workRepairAnima;

	[DisplayOnly]
	public List<NetBarNpcTable> npcPool;

	[DisplayOnly]
	public List<NetBarNpcTable> usedPool;

	public Transform[] IconTrans;

	internal int obf6_1;

	internal float nowtime;

	internal float ftime;

	internal float obf9_2;

	internal float creTime;

	internal int stagnationzone;

	public bool IsEnable
	{
		get
		{
			// AUTOGEN NetBarGameManager.get_IsEnable
			return this.enable;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public float NowTime
	{
		get
		{
			// AUTOGEN NetBarGameManager.get_NowTime
			float fVar1 = default;
			float fVar4 = default;
			fVar1 = (float)(this.gameTime);
			fVar4 = (float)(((float)UnityEngine.Time.time));
			return (fVar1 - fVar4) + this.startTime;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public float BaseWages
	{
		get
		{
			// AUTOGEN NetBarGameManager.get_BaseWages
			float fVar1 = default;
			fVar1 = (float)(SmallBaseManager.GetBaseMoney(this.workID));
			return fVar1;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public int Score
	{
		get
		{
			// AUTOGEN NetBarGameManager.get_Score
			return this.m_sub * this.subMoney + this.m_add * this.addMoney;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public void Awake()
	{
		// AUTOGEN NetBarGameManager.Awake
		NetBarGameManager.SP = this;
		return;
		// END-AUTOGEN
	}

	public void OnDestroy()
	{
		// AUTOGEN NetBarGameManager.OnDestroy
		NetBarGameManager.SP = null;
		return;
		// END-AUTOGEN
	}

	protected override void Start()
	{
	}

	protected override void AddGameUI()
	{
	}

	internal void SetEnable(bool isTrue)
	{
		// AUTOGEN NetBarGameManager.SetEnable
		this.enable = isTrue;
		return;
		// END-AUTOGEN
	}

	protected override void Init()
	{
		// AUTOGEN NetBarGameManager.Init
		this.DelayStart();
		return;
		// END-AUTOGEN
	}

	public override void GameOver(bool isWin)
	{
	}

	protected override void SmallOverAction(bool isWin)
	{
	}

	public void AddScore()
	{
		// AUTOGEN NetBarGameManager.AddScore
		int addmoney = default;
		int iVar2 = default;
		NetBarGameUIPanel pNVar1 = default;
		iVar2 = (int)(this.m_add + 1);
		this.m_add = iVar2;
		pNVar1 = this.UIPanel;
		if (pNVar1 != null) {
			addmoney = (int)(this.addMoney);
			pNVar1.ShowAddKPIAnima(this.m_sub * this.subMoney + addmoney * iVar2, addmoney);
			pNVar1 = this.UIPanel;
			if (pNVar1 != null) {
				pNVar1.ShowTask(this.m_add, this.achieveNumber);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void SubScore()
	{
		// AUTOGEN NetBarGameManager.SubScore
		NetBarGameUIPanel __this_00 = default;
		int addmoney = default;
		int iVar1 = default;
		__this_00 = this.UIPanel;
		iVar1 = (int)(this.m_sub + 1);
		this.m_sub = iVar1;
		addmoney = (int)(this.subMoney);
		__this_00.ShowAddKPIAnima(this.m_add * this.addMoney + addmoney * iVar1, addmoney);
		return;
		// END-AUTOGEN
	}

	public void DelayStart()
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

	public void ClickQuitButton()
	{
	}

	internal void ClickQuitBtn()
	{
	}

	internal void End()
	{
	}

	internal void ShowTopUISmallGameSettlementTip()
	{
	}

	internal void GameStart()
	{
	}

	public void PlayPlayerAnimation()
	{
	}

	public void StopPlayerAnimation()
	{
		// AUTOGEN NetBarGameManager.StopPlayerAnimation
		object lVar5 = default;
		NetBarMainPlayer pNVar1 = default;
		UnityEngine.Transform pUVar2 = default;
		UnityEngine.Animation pUVar3 = default;
		pNVar1 = this.player;
		if (pNVar1 != null) {
			lVar5 = pNVar1.transform;
			if (!Cv.Z(((UnityEngine.Transform)lVar5))) {
				lVar5 = ((UnityEngine.Transform)lVar5).GetChild(0);
				if (!Cv.Z(((UnityEngine.Transform)lVar5))) {
					lVar5 = ((UnityEngine.Transform)lVar5).gameObject;
					if (!Cv.Z(((UnityEngine.GameObject)lVar5))) {
						((UnityEngine.GameObject)lVar5).SetActive(true);
						pNVar1 = this.player;
						if (pNVar1 != null) {
							lVar5 = pNVar1.transform;
							if (!Cv.Z(((UnityEngine.Transform)lVar5))) {
								lVar5 = ((UnityEngine.Transform)lVar5).GetChild(1);
								if (!Cv.Z(((UnityEngine.Transform)lVar5))) {
									lVar5 = ((UnityEngine.Transform)lVar5).gameObject;
									if (!Cv.Z(((UnityEngine.GameObject)lVar5))) {
										((UnityEngine.GameObject)lVar5).SetActive(true);
										pNVar1 = this.player;
										if (pNVar1 != null) {
											lVar5 = pNVar1.transform;
											if (!Cv.Z(((UnityEngine.Transform)lVar5))) {
												lVar5 = ((UnityEngine.Transform)lVar5).GetChild(2);
												if (!Cv.Z(((UnityEngine.Transform)lVar5))) {
													lVar5 = ((UnityEngine.Transform)lVar5).gameObject;
													if (!Cv.Z(((UnityEngine.GameObject)lVar5))) {
														((UnityEngine.GameObject)lVar5).SetActive(true);
														pUVar2 = this.workRepairTrans;
														if (pUVar2 != null) {
															lVar5 = pUVar2.gameObject;
															if (!Cv.Z(((UnityEngine.GameObject)lVar5))) {
																((UnityEngine.GameObject)lVar5).SetActive(false);
																pUVar3 = this.workRepairAnima;
																if (pUVar3 != null) {
																	pUVar3.enabled = false;
																	return;
																}
															}
														}
													}
												}
											}
										}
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

	internal void OnStop()
	{
	}

	internal void AudioStop()
	{
		// AUTOGEN NetBarGameManager.AudioStop
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ToPause();
		return;
		// END-AUTOGEN
	}

	internal void AudioContinue()
	{
		// AUTOGEN NetBarGameManager.AudioContinue
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ToResume();
		return;
		// END-AUTOGEN
	}

	internal void OnContinue()
	{
	}

	internal void Update()
	{
	}

	internal void Loading()
	{
	}

	internal void OnCreate()
	{
	}

	internal void NPCNeedEvent()
	{
	}

	internal int RollState()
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
		// AUTOGEN NetBarGameManager.PlayGetTaskAnimator
		npc.ChangeStateToIdle();
		return;
		// END-AUTOGEN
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

	internal void _003CAddGameUI_003Eb__6_0()
	{
	}

	internal void _003CPlayPlayerAnimation_003Eb__55_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _AddGameUI_b__6_0()
	{
	}

	internal void _PlayPlayerAnimation_b__55_0()
	{
	}

	// LAMBDAGEN-END

}
