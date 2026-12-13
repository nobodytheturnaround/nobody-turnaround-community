using System.Collections.Generic;
using MemoryCheck;
using UnityEngine;

public class CARGameManager : SmallBaseManager
{
	public static CARGameManager SP;

	private bool enable;

	private MemoryInt count;

	private float nowTime;

	[HideInInspector]
	public float gameTime;

	[HideInInspector]
	public int roll;

	[HideInInspector]
	private int[] stateArray;

	public int[] moneyArray;

	[HideInInspector]
	private int[] nowStateArr;

	[DisplayOnly]
	private int state;

	public Transform ShuiGuan;

	public Transform ChuJiaoJi;

	public Transform MaoJin;

	public Transform PenQi;

	public Transform PaoGuang;

	private List<Transform> ToolTrans;

	private CarCleanerCom ChuJiaoCom;

	private CarCleanerCom MaoJinCom;

	private CarSpraypaintCom PenQiCom;

	[DisplayOnly]
	public CARSTATE State;

	public GameObject QXFollow;

	public GameObject CJFollow;

	public GameObject BQFollow;

	public Transform TipsParent;

	public AudioClip shuiGuanAudio;

	public AudioClip chuJiaoAudio;

	public AudioClip penQiAudio;

	public AudioClip maoJinAudio;

	public CARMainCamera carCamera;

	public Transform StartPos;

	public Transform EndPos;

	public Transform BQStartPos;

	public GameObject EffObj;

	public Transform EffPointTrans;

	public GameObject SKEffObj;

	public Transform SKEffPointTrans;

	public GameObject SPEffObj;

	public Transform SPEffPointTrans;

	public GameObject[] CARObj;

	public Transform CarPointTrans;

	public Camera m_camera;

	[HideInInspector]
	public RZCarCtrl carCtrl;

	[HideInInspector]
	public ParticleSystem WaterEff;

	[HideInInspector]
	public RZCarWashUIPanel UIPanel;

	[HideInInspector]
	public ParticleSystem StcikerEff;

	[HideInInspector]
	public ParticleSystem SprayPaintEff;

	private float startTime;

	private float curTime;

	[HideInInspector]
	public bool isClickTool;

	private int obf2_1;

	[HideInInspector]
	public float FixedTimeStep;

	[HideInInspector]
	public int toolIndex;

	private RZParticleSystemDestroyer WaterEffDes;

	private RZParticleSystemDestroyer StcikerEffDes;

	private RZParticleSystemDestroyer SprayPaintEffDes;

	[HideInInspector]
	public float mashmatLoss;

	[HideInInspector]
	public float stickermatLoss;

	public int achieveNumber;

	public bool isClick;

	public Transform audioCtrl;

	private int tizhi;

	private bool isNext;

	private float nowtime;

	private float ftime;

	[DisplayOnly]
	public bool IsWaterShow;

	private bool IsStcikerShow;

	private bool IsSprayPaintShow;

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

	public float BaseWages
	{
		get
		{
			return default;
		}
	}

	public float SumSpray
	{
		get
		{
			return default;
		}
	}

	public float SumWash
	{
		get
		{
			return default;
		}
	}

	public float SumSticker
	{
		get
		{
			return default;
		}
	}

	public CARSTATE NowState
	{
		get
		{
			return default;
		}
	}

	public int SetState
	{
		set
		{
		}
	}

	private void Awake()
	{
	}

	public void OnDestroy()
	{
	}

	public void SetEnable(bool isTrue)
	{
	}

	private void InitStateArray()
	{
	}

	private int[] Roll(int[] array, int roll)
	{
		return null;
	}

	private void ShowTopUISmallGameSettlementTip()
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

	private void ClickGuideCloseButton()
	{
	}

	private void GameStart()
	{
	}

	public void PlaySoundAudio(AudioClip audio)
	{
	}

	public void StopSoundAudio()
	{
	}

	protected override void Start()
	{
	}

	private void End()
	{
	}

	private void AudioStop()
	{
	}

	private void AudioContinue()
	{
	}

	private void InitToolTrans()
	{
	}

	private void CreateCar()
	{
	}

	public void HideTipFollow(RZCarCom carcom)
	{
	}

	private void ClickQuitHideBall()
	{
	}

	private void ClickQuitBtn()
	{
	}

	private void ClickClose()
	{
	}

	private void GameContinue()
	{
	}

	public void SceneStop()
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	private void OnWash()
	{
	}

	public void ChangeTool(CARSTATE nowstate, int index)
	{
	}

	private void ShowTool(int index)
	{
	}

	private void CurrentSprayPaint()
	{
	}

	private void CurrentSticker()
	{
	}

	private void EffStop()
	{
	}

	private void EffContinue()
	{
	}

	public void ShowWater()
	{
	}

	public void CloseWater()
	{
	}

	public void ShowStciker()
	{
	}

	public void CloseStciker(float time = 0.28f)
	{
	}

	public void ShowSprayPaint()
	{
	}

	public void CloseSprayPaint()
	{
	}

	private void CreateEff()
	{
	}

	private void CreateSKEff()
	{
	}

	private void CreateSPEff()
	{
	}

	public override void GameOver(bool isWin)
	{
	}

	protected override void SmallOverAction(bool isWin)
	{
	}

	public CARGameManager()
	{
	}

	private void _003CAddGameUI_003Eb__84_0()
	{
	}
}
