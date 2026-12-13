using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;

public class SPGameManager : SmallBaseManager
{

	public static SPGameManager Instance;

	public GameObject[] npcObjs;

	[HideInInspector]
	public int resultmoney;

	[HideInInspector]
	public bool isGameOver;

	public bool isPreOver;

	public Transform BirthArea1;

	public Transform BirthArea2;

	private float createnpctime;

	[HideInInspector]
	public bool isEnable;

	[HideInInspector]
	public int acceptDice;

	public int PromotionDice;

	private int _promotionSucessNum;

	private int _sendoutnum;

	[HideInInspector]
	public int absenceTime;

	[HideInInspector]
	public int luckyDice;

	[HideInInspector]
	public int gametime;

	public SPMainPlayer mainPlayer;

	public Camera mainCamera;

	public float NPCInterval;

	public float NPCSpeed;

	[HideInInspector]
	public List<GameObject> npclist;

	[HideInInspector]
	public SPGameUIPanel UIPanel;

	private bool istryeat;

	private float tryeststarttime;

	private SPNpcNormal curSFNPC;

	private bool isslider;

	private bool side;

	public int promotionSucessNum
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public int SendOutNum
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public void Awake()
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

	protected override void Init()
	{
	}

	private void StartGameo()
	{
	}

	private void Update()
	{
	}

	public void NoticeFTryEat(SPNpcNormal sfn)
	{
	}

	public void NoticeSliderOpen(SPNpcNormal sfn)
	{
	}

	public void ClearPaper()
	{
	}

	private void CreateNPC()
	{
	}

	public void SetEnable(bool isenable)
	{
	}

	public override void GameOver(bool isWin)
	{
	}

	protected override void SmallOverAction(bool isWin)
	{
	}

	public SPGameManager()
	{
	}

	private void _003CAddGameUI_003Eb__31_0()
	{
	}

	private void _003CInit_003Eb__32_0()
	{
	}
}
