using System;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public class RZMTBGameMgr : MonoBehaviour
{
	public SmallGameTestType smallGameTest;

	public Action overAction;

	public AsyncOperationHandle<GameObject> SmallGamehandler;

	public GameObject[] BObjs;

	public RZMTBBoxManager[] boxsMgr;

	public RZMTBConveyorCtrl[] ConveyorPos;

	public Forwardbody[] ForwardBody;

	public Material[] lightMats;

	public Material defMat;

	public Material lightMat;

	[HideInInspector]
	public int[] weights;

	internal int score;

	internal float nowtime;

	internal float startTime;

	public GameObject m_cubeTipObj;

	public GameObject GuideCube;

	public Transform m_npc;

	public Transform m_box;

	public Transform m_cube;

	public Transform m_AudioCtrl;

	internal RZMTBUIDailyWork UIManager__BackingField;

	public RZMTBMainCamera m_camera;

	public Camera Camera;

	public Transform PlayerParentTrans;

	public Transform GroundContainer;

	public GameObject playerObj;

	[HideInInspector]
	public int activeNumber;

	[HideInInspector]
	public int workID;

	[HideInInspector]
	public int time;

	[HideInInspector]
	public RZOperationTips OperationTip;

	internal bool overtime;

	internal MTBScore _score;

	internal MTBData data;

	[HideInInspector]
	public RZMTBPlayer player;

	public static RZMTBGameMgr Instance;

	[HideInInspector]
	public bool IsFirst;

	internal float newtime;

	public int GetScore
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
			// AUTOGEN RZMTBGameMgr.get_NowTime
			float fVar1 = default;
			float fVar5 = default;
			MTBData pMVar2 = default;
			pMVar2 = this.Data;
			fVar1 = (float)(pMVar2.gameTime);
			fVar5 = (float)(((float)UnityEngine.Time.time));
			return (fVar1 - fVar5) + this.startTime + this.nowtime;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public float GetWages
	{
		get
		{
			return default;
		}
	}

	public int GetKPI
	{
		get
		{
			// AUTOGEN RZMTBGameMgr.get_GetKPI
			RZMTBUIDailyWork __this_00 = default;
			float fVar1 = default;
			__this_00 = this.UIManager;
			fVar1 = (float)(__this_00.KPINUM);
			return ((int)fVar1);
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public RZMTBUIDailyWork UIManager
	{
		get
		{
			// AUTOGEN RZMTBGameMgr.get_UIManager
			return this.UIManager;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN RZMTBGameMgr.set_UIManager
			this.UIManager = value;
			return;
			// END-AUTOGEN
		}
	}

	public MTBScore Score
	{
		get
		{
			return null;
		}
	}

	public MTBData Data
	{
		get
		{
			// AUTOGEN RZMTBGameMgr.get_Data
			MTBData __this_00 = default;
			if (this.data == null) {
				__this_00 = new MTBData();
				this.data = __this_00;
				__this_00.gameTime = 90.0f;
			}
			return this.data;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public bool IsEnabled
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public void AddScore()
	{
		// AUTOGEN RZMTBGameMgr.AddScore
		RZMTBUIDailyWork __this_00 = default;
		int count = default;
		__this_00 = this.UIManager;
		count = (int)(this.score + 1);
		this.score = count;
		__this_00.ShowTargetText(count, this.activeNumber);
		return;
		// END-AUTOGEN
	}

	public void ResetScore()
	{
		// AUTOGEN RZMTBGameMgr.ResetScore
		this.score = 0;
		return;
		// END-AUTOGEN
	}

	public void DestroyGame()
	{
	}

	public void TriggerGameOver()
	{
	}

	internal void End()
	{
	}

	public bool IsOvertime()
	{
		// AUTOGEN RZMTBGameMgr.IsOvertime
		FrameWork.GameManager pFVar1 = default;
		if (this.overtime == false) {
			pFVar1 = FrameWork.GameManager.Instance;
		}
		return false;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal void Awake()
	{
		// AUTOGEN RZMTBGameMgr.Awake
		RZMTBGameMgr.Instance = this;
		return;
		// END-AUTOGEN
	}

	public void OnDestroy()
	{
		// AUTOGEN RZMTBGameMgr.OnDestroy
		RZMTBGameMgr.Instance = null;
		return;
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	public void PlayAudio()
	{
		// AUTOGEN RZMTBGameMgr.PlayAudio
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.m_AudioCtrl;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(true);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void InitConveyor()
	{
	}

	public void Delay()
	{
	}

	internal void ClickHelpButton()
	{
	}

	internal void ClickHelpGuideCloseButtn()
	{
	}

	public void GuideInit()
	{
	}

	public void GuideEnd()
	{
	}

	public void FirstInit()
	{
	}

	public void OnStop()
	{
	}

	public void ClickQuitButton()
	{
	}

	public void ShowTopUISmallGameSettlementTip()
	{
	}

	public void GameContinue()
	{
	}

	public void GuideConveyer(int cnt)
	{
	}

	public void ResetConveyer()
	{
	}

	public void ConveyorIsMove()
	{
	}

	public float EarnPoints()
	{
		// AUTOGEN RZMTBGameMgr.EarnPoints
		float fVar1 = default;
		float fVar2 = default;
		float fVar3 = default;
		MTBScore pMVar4 = default;
		pMVar4 = this.Score;
		if (pMVar4 != null) {
			fVar1 = (float)(pMVar4.salary);
			pMVar4 = this.Score;
			if (pMVar4 != null) {
				fVar2 = (float)(pMVar4.kpi);
				pMVar4 = this.Score;
				if (pMVar4 != null) {
					fVar3 = (float)(pMVar4.deduct);
					pMVar4 = this.Score;
					if (pMVar4 != null) {
						return fVar2 + fVar1 + fVar3 + pMVar4.overtime;
					}
				}
			}
		}
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public int Points()
	{
		// AUTOGEN RZMTBGameMgr.Points
		return this.score;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public void Overtime(int _time)
	{
	}

	public void ResetGround()
	{
	}

	public RZMTBGameMgr()
	{
	}
}
