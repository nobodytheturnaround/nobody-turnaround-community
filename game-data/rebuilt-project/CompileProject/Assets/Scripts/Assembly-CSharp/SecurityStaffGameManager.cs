using System.Collections.Generic;
using UnityEngine;

public partial class SecurityStaffGameManager : SmallBaseManager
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

	internal float createnpctime;

	[HideInInspector]
	public bool isEnable;

	[HideInInspector]
	public int acceptDice;

	internal int _leafletnum;

	[HideInInspector]
	public int singleleafnum;

	internal int _correctnum;

	internal int _haopingnum;

	internal int _errornum;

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

	internal bool istryf;

	internal float tryftarttime;

	internal SSNpcNormal curSFNPC;

	public int CorrectNum
	{
		get
		{
			// AUTOGEN SecurityStaffGameManager.get_CorrectNum
			return this._correctnum;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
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
			// AUTOGEN SecurityStaffGameManager.get_NoGuideNPCNum
			return this._noguidenpcnum;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN SecurityStaffGameManager.set_NoGuideNPCNum
			this._noguidenpcnum = value;
			return;
			// END-AUTOGEN
		}
	}

	public void Awake()
	{
		// AUTOGEN SecurityStaffGameManager.Awake
		SecurityStaffGameManager.Instance = this;
		return;
		// END-AUTOGEN
	}

	public void OnDestroy()
	{
		// AUTOGEN SecurityStaffGameManager.OnDestroy
		SecurityStaffGameManager.Instance = null;
		return;
		// END-AUTOGEN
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

	internal void StartGameo()
	{
		// AUTOGEN SecurityStaffGameManager.StartGameo
		this.SetEnable(Cv.B(true));
		this.CreateNPC();
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	public void NoticeFTry(SSNpcNormal sfn)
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

	public SecurityStaffGameManager()
	{
	}

	internal void _003CAddGameUI_003Eb__41_0()
	{
	}

	internal void _003CInit_003Eb__42_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _AddGameUI_b__41_0()
	{
	}

	internal void _Init_b__42_0()
	{
	}

	// LAMBDAGEN-END

}
