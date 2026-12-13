using System.Collections.Generic;
using UnityEngine;

public class SFGameManager : SmallBaseManager
{
	public static SFGameManager Instance;

	public GameObject[] npcObjs;

	[HideInInspector]
	public int resultmoney;

	[HideInInspector]
	public bool isGameOver;

	[HideInInspector]
	public bool isPreOver;

	public Collider ZoneofAction;

	public Transform BirthArea1;

	public Transform BirthArea2;

	private float createnpctime;

	[HideInInspector]
	public bool isEnable;

	[HideInInspector]
	public int acceptDice;

	private int _leafletnum;

	[HideInInspector]
	public int singleleafnum;

	private int _sendoutnum;

	[HideInInspector]
	public List<GameObject> npclist;

	[HideInInspector]
	public bool istriggernpc;

	public int maxleafletNum;

	[HideInInspector]
	public int absenceTime;

	[HideInInspector]
	public int luckyDice;

	public SFMainPlayer mainplayer;

	public float interval;

	public float mainSpeed;

	[HideInInspector]
	public SFGameUIPanel UIPanel;

	private bool istryf;

	private float tryftarttime;

	private SFNpcNormal curSFNPC;

	private bool side;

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

	public void NoticeFTry(SFNpcNormal sfn)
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

	public new void GameOver(bool isWin)
	{
	}

	protected override void SmallOverAction(bool isWin)
	{
	}

	public SFGameManager()
	{
	}

	private void _003CAddGameUI_003Eb__29_0()
	{
	}

	private void _003CInit_003Eb__30_0()
	{
	}
}
