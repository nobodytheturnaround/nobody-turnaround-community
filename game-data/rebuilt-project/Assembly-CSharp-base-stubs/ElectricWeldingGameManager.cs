using System.Collections.Generic;
using SmallGame;
using UnityEngine;

public class ElectricWeldingGameManager : SmallBaseManager
{
	public static ElectricWeldingGameManager SP;

	public Transform GunEff;

	public GameObject weld;

	public Transform Arr00;

	public float ver;

	public float hor;

	public int x;

	public int y;

	public float weldTime;

	public float scaleMax;

	public RZWeldCom[,] arrWelds;

	public Transform GunTrans;

	[DisplayOnly]
	public int[] arrayAngle;

	[HideInInspector]
	public float angle;

	public Transform StartTrans;

	public Transform EndTrans;

	public float m_gunPosSpeed;

	private float m_val;

	private float Zmax;

	private float obf4_1;

	private float Xmax;

	private float obf4_2;

	public float addMoney;

	public float subMoney;

	public Camera m_camera;

	[HideInInspector]
	public RZElectricWeldingUIPanel UIPanel;

	[HideInInspector]
	public float gameTime;

	[HideInInspector]
	public bool isClick;

	private RZEWMoveDirection m_moveDir;

	public Transform followTrans;

	public List<GameObject> Gaps;

	public Transform GapTrans;

	private int abilityValue;

	private int m_add;

	private int m_sub;

	private float startTime;

	private bool enable;

	private bool isLoading;

	private int reseti;

	private int resetj;

	public float resetTime;

	private float resetWeldTime;

	private Transform SteelPlate;

	private int sumcrack;

	[SerializeField]
	private Transform GogglesTrans;

	private int achieveNumber;

	private int m_sum;

	public AudioSource bgm;

	private float nowtime;

	private float ftime;

	private bool isMove;

	public float distanceMouse;

	private bool nowMove;

	private RZEWMoveDirection nowDir;

	private bool isInertance;

	public AudioSource audio1Ctrl;

	private bool isMouseDown;

	private RZWeldCom nowWeld;

	public float Score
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

	public bool IsEnable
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

	public void AddScore()
	{
	}

	public void SubScore()
	{
	}

	private void SetEnable(bool isTrue)
	{
	}

	protected override void AddGameUI()
	{
	}

	protected override void Start()
	{
	}

	private void WeldInit()
	{
	}

	private void GapsInit()
	{
	}

	private void RayWeld()
	{
	}

	private void SteekPlateRayToWeld(Vector3 Start, Vector3 End)
	{
	}

	public Vector3[] colliderVertexPositions(BoxCollider m_collider)
	{
		return null;
	}

	private void DelayStart()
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

	private void GameStart()
	{
	}

	private void End()
	{
	}

	private void AudioOver()
	{
	}

	private void ShowTopUISmallGameSettlementTip()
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

	private void AudioStop()
	{
	}

	private void AudioContinue()
	{
	}

	private void OnMouseMove()
	{
	}

	private void Inertance(bool isCon = false)
	{
	}

	private void OnMove()
	{
	}

	private void OnCtrl()
	{
	}

	private void IsTrigger()
	{
	}

	public override void GameOver(bool isWin)
	{
	}

	protected override void SmallOverAction(bool isWin)
	{
	}

	public ElectricWeldingGameManager()
	{
	}

	private void _003CAddGameUI_003Eb__51_0()
	{
	}
}
