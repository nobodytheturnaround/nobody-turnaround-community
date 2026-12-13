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

	internal float createnpctime;

	[HideInInspector]
	public bool isEnable;

	[HideInInspector]
	public int acceptDice;

	internal int _leafletnum;

	[HideInInspector]
	public int singleleafnum;

	internal int _sendoutnum;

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

	internal bool istryf;

	internal float tryftarttime;

	internal SFNpcNormal curSFNPC;

	internal bool side;

	public int SendOutNum
	{
		get
		{
			// AUTOGEN SFGameManager.get_SendOutNum
			return this._sendoutnum;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	public void Awake()
	{
		// AUTOGEN SFGameManager.Awake
		SFGameManager.Instance = this;
		return;
		// END-AUTOGEN
	}

	public void OnDestroy()
	{
		// AUTOGEN SFGameManager.OnDestroy
		SFGameManager.Instance = null;
		return;
		// END-AUTOGEN
	}

	protected override void Start()
	{
		// AUTOGEN SFGameManager.Start
		this.isGameOver = false;
		this.isPreOver = false;
		this.Start();
		return;
		// END-AUTOGEN
	}

	protected override void AddGameUI()
	{
	}

	protected override void Init()
	{
	}

	internal void StartGameo()
	{
		// AUTOGEN SFGameManager.StartGameo
		this.isEnable = true;
		this.CreateNPC();
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	public void NoticeFTry(SFNpcNormal sfn)
	{
	}

	public void ClearPaper()
	{
	}

	internal void CreateNPC()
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

	internal void _003CAddGameUI_003Eb__29_0()
	{
	}

	internal void _003CInit_003Eb__30_0()
	{
	}
}
