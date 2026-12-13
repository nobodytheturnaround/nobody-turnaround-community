using System.Collections.Generic;
using UnityEngine;

public class SecurityStaffGameManager : SmallBaseManager
{
	public static SecurityStaffGameManager Instance;

	public GameObject[] npcObjs;

	[HideInInspector]
	public int resultmoney;

	[HideInInspector]
	public bool isGameOver;

	[HideInInspector]
	public bool isPreOver;

	public Collider ZoneofAction;

	public Transform BirthArea1;

	private float createnpctime;

	[HideInInspector]
	public bool isEnable;

	[HideInInspector]
	public int acceptDice;

	private int _leafletnum;

	[HideInInspector]
	public int singleleafnum;

	private int _correctnum;

	private int _haopingnum;

	private int _errornum;

	public int _noguidenpcnum;

	public int maxleafletNum;

	[HideInInspector]
	public int absenceTime;

	[HideInInspector]
	public int haopingRate;

	public SSMainPlayer mainplayer;

	public Transform NPCTarget;

	public float interval;

	public float mainSpeed;

	[HideInInspector]
	public List<GameObject> npclist;

	public List<SecurityPoolCfg> securityPoolCfgs;

	[HideInInspector]
	public SecurityStaffUIPanel UIPanel;

	private bool istryf;

	private float tryftarttime;

	private SSNpcNormal curSFNPC;

	public int CorrectNum
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public int HaoPingNum
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public int ErrorNum
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public int NoGuideNPCNum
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

	public void NoticeFTry(SSNpcNormal sfn)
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

	public SecurityStaffGameManager()
	{
	}

	private void _003CAddGameUI_003Eb__41_0()
	{
	}

	private void _003CInit_003Eb__42_0()
	{
	}
}
