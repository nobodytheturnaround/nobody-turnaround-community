using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;

public partial class SPGameManager : SmallBaseManager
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

	internal float createnpctime;

	[HideInInspector]
	public bool isEnable;

	[HideInInspector]
	public int acceptDice;

	public int PromotionDice;

	internal int _promotionSucessNum;

	internal int _sendoutnum;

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

	internal bool istryeat;

	internal float tryeststarttime;

	internal SPNpcNormal curSFNPC;

	internal bool isslider;

	internal bool side;

	public int promotionSucessNum
	{
		get
		{
			// AUTOGEN SPGameManager.get_promotionSucessNum
			return this._promotionSucessNum;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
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
		// AUTOGEN SPGameManager.Awake
		SPGameManager.Instance = this;
		return;
		// END-AUTOGEN
	}

	public void OnDestroy()
	{
		// AUTOGEN SPGameManager.OnDestroy
		SPGameManager.Instance = null;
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
		// AUTOGEN SPGameManager.StartGameo
		this.isEnable = true;
		this.CreateNPC();
		return;
		// END-AUTOGEN
	}

	internal void Update()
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

	internal void CreateNPC()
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

	internal void _003CAddGameUI_003Eb__31_0()
	{
	}

	internal void _003CInit_003Eb__32_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _AddGameUI_b__31_0()
	{
	}

	internal void _Init_b__32_0()
	{
	}

	// LAMBDAGEN-END

}
