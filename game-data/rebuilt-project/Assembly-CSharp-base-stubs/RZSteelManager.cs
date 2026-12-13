using UnityEngine;

public class RZSteelManager : SmallBaseManager
{
	public static RZSteelManager SP;

	public STEELMachine machineCtrl;

	public STEELSlicerCtrl slicerCtrl;

	public Transform STEELTrans;

	public Collider MachineRange;

	public Collider CubeRange;

	public GameObject CubePrefabObj;

	public AudioSource audioCtrl;

	public AudioClip clip;

	[SerializeField]
	private float baseFactor;

	public Vector3 StartPos;

	public Vector3 EndPos;

	[HideInInspector]
	public RZSteelUIPanel UIPanel;

	public int achieveNumber;

	public int addMoney;

	public int subMoney;

	[DisplayOnly]
	public float steelspeed;

	private int length;

	public bool enable;

	private int count;

	private int miss;

	private float startTime;

	private float normalTime;

	[HideInInspector]
	public float gameTime;

	private float nowtime;

	private bool unStop;

	private bool isCtrl;

	public bool isClick;

	[HideInInspector]
	public bool IsEnable
	{
		get
		{
			return default;
		}
		private set
		{
		}
	}

	public int Score
	{
		get
		{
			return default;
		}
	}

	public int AddMoney
	{
		get
		{
			return default;
		}
	}

	public int SubMoney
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

	public void SetEnable(bool isTrue)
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

	private void GetData()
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

	private void ClickCloseButton()
	{
	}

	private void ClickQuitBtn()
	{
	}

	private void GameContinue()
	{
	}

	private void GameStop()
	{
	}

	private void ShowTopUISmallGameSettlementTip()
	{
	}

	private void End()
	{
	}

	private void CreatePoint()
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	private void OnCtrl()
	{
	}

	public void StartCut()
	{
	}

	private void DestroyCubeCom(int cnt)
	{
	}

	public void EndCut()
	{
	}

	public void OnContinue()
	{
	}

	public RZSteelManager()
	{
	}

	private void _003CAddGameUI_003Eb__43_0()
	{
	}
}
