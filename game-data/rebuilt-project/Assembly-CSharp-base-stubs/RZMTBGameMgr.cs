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

	private int score;

	private float nowtime;

	private float startTime;

	public GameObject m_cubeTipObj;

	public GameObject GuideCube;

	public Transform m_npc;

	public Transform m_box;

	public Transform m_cube;

	public Transform m_AudioCtrl;

	private RZMTBUIDailyWork UIManager__BackingField;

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

	private bool overtime;

	private MTBScore _score;

	private MTBData data;

	[HideInInspector]
	public RZMTBPlayer player;

	public static RZMTBGameMgr Instance;

	[HideInInspector]
	public bool IsFirst;

	private float newtime;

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
			return default;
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
			return default;
		}
	}

	public RZMTBUIDailyWork UIManager
	{
		get
		{
			return null;
		}
		set
		{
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
			return null;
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
	}

	public void ResetScore()
	{
	}

	public void DestroyGame()
	{
	}

	public void TriggerGameOver()
	{
	}

	private void End()
	{
	}

	public bool IsOvertime()
	{
		return default;
	}

	private void Awake()
	{
	}

	public void OnDestroy()
	{
	}

	private void Start()
	{
	}

	public void PlayAudio()
	{
	}

	public void InitConveyor()
	{
	}

	public void Delay()
	{
	}

	private void ClickHelpButton()
	{
	}

	private void ClickHelpGuideCloseButtn()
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
		return default;
	}

	public int Points()
	{
		return default;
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
