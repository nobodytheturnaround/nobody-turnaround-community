using System.Collections.Generic;
using MemoryCheck;
using Obi;
using UnityEngine;

public class RepairGameManager : SmallBaseManager
{
	[HideInInspector]
	public static RepairGameManager SP;

	private int abilityValue;

	private bool _IsEnable;

	[HideInInspector]
	public float gameTime;

	private float startTime;

	private int zhili;

	private MemoryInt money;

	public List<GameObject> carObjs;

	public Transform[] Props;

	public int achieveNumber;

	private int awardCarMoney;

	private int awardSearchMoney;

	private int carNumber;

	[HideInInspector]
	public bool isClick;

	[HideInInspector]
	public RZRepairUIPanel UIPanel;

	public Transform CarParentTrans;

	public float[] progressSpeeds;

	[HideInInspector]
	public float[] fiexdProgressSpeeds;

	public string[] words;

	public string[] endWords;

	public AudioSource repleceAudio;

	public AudioSource bgmAudio;

	public AudioSource pourAudio;

	public int faultSum;

	private int obf4_1;

	public Camera m_Camera;

	private RepairCamera cameraCtrl;

	private List<int> catarr;

	private RepairCarCtrl reCom;

	private int faultNum;

	private List<RepairClickCom> nowCheck;

	private List<bool> nowCheckAchieve;

	public List<Transform> PropTools;

	private float ftime;

	private bool isCamera;

	private bool showMouse;

	private bool IsJugde;

	private bool IsMouse;

	private bool IsRepair;

	private RepairPropCom cameraProp;

	private RepairPropCom nowCkProp;

	private bool isProp;

	private RepairClickCom nowRepair;

	private RepairClickCom nowCkRprCom;

	private RepairPropCom nowPropCom;

	private bool isCreate;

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

	public int Score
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

	private void AudioStop()
	{
	}

	private void AudioContinue()
	{
	}

	private void SetEnable(bool enable)
	{
	}

	public void AddCar()
	{
	}

	public void AddSearch()
	{
	}

	private void DelayStart()
	{
	}

	private void ClickQuitHideBall()
	{
	}

	private void ClickHelpButton()
	{
	}

	private void ClickHelpGuideCloseButtn()
	{
	}

	private void ClickQuitBtn()
	{
	}

	private void ClickGuideCloseButton()
	{
	}

	private void ToolsInit()
	{
	}

	private void PropsInit()
	{
	}

	private void PropsReset()
	{
	}

	public void SetEmitters(ObiParticleRenderer[] rens)
	{
	}

	private void ShowTopUISmallGameSettlementTip()
	{
	}

	private void End()
	{
	}

	private void StopTimeUI()
	{
	}

	private void ContinueTimeUI()
	{
	}

	private void OnStop()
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

	private void MouseCheckCtrl()
	{
	}

	private void MouseGetProp()
	{
	}

	private void MouseRepair()
	{
	}

	private void PropStart()
	{
	}

	private void GetProp()
	{
	}

	public void RepairActiveEnd()
	{
	}

	private void SetCFButton()
	{
	}

	private void OnClickCFButton()
	{
	}

	private void HideMeshReneder(Transform trans, bool isShow)
	{
	}

	private void RepairEnd()
	{
	}

	private void MouseRepairCtrl()
	{
	}

	private void Check()
	{
	}

	private void Judge()
	{
	}

	private void GameStart()
	{
	}

	private void CreateCat()
	{
	}

	public void CreateCatAnimatorEnd()
	{
	}

	private int RandomNumber(int start, int end, int excludeNumber)
	{
		return default;
	}

	public RepairGameManager()
	{
	}

	private void _003CAddGameUI_003Eb__5_0()
	{
	}

	private void _003CMouseCheckCtrl_003Eb__76_0()
	{
	}

	private void _003CMouseRepairCtrl_003Eb__90_0()
	{
	}
}
