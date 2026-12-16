using System.Collections.Generic;
using UnityEngine;

public partial class SFGameManager : SmallBaseManager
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
		// AUTOGEN SFGameManager.Init
		float fVar1 = default;
		int iVar9 = default;
		UnityEngine.Events.UnityAction lVar10 = default;
		FrameWork.GameManager pFVar5 = default;
		FrameWork.PlayerManager pFVar6 = default;
		PlayerConf pPVar7 = default;
		SFGameUIPanel pSVar2 = default;
		UnityEngine.UI.Button pUVar3 = default;
		UnityEngine.UI.Button.ButtonClickedEvent pUVar4 = default;
		pSVar2 = this.UIPanel;
		if (((pSVar2 != null) && (Comma.Seq(pUVar3 = pSVar2.StartBtn, pUVar3 != null))) && (Comma.Seq(pUVar4 = pUVar3.onClick, pUVar4 != null))) {
			pUVar4.RemoveAllListeners();
			pSVar2 = this.UIPanel;
			if ((pSVar2 != null) && (Comma.Seq(pUVar3 = pSVar2.StartBtn, pUVar3 != null))) {
				pUVar4 = pUVar3.onClick;
				lVar10 = new UnityEngine.Events.UnityAction(this._Init_b__30_0);
				if (pUVar4 != null) {
					pUVar4.AddListener(lVar10);
					this.isPreOver = false;
					this.singleleafnum = 1;
					this.luckyDice = 0x3f;
					this.absenceTime = 3;
					pFVar5 = FrameWork.GameManager.Instance;
					if ((pFVar5 != null) && (Comma.Seq(pFVar6 = pFVar5.m_PlayerManager, pFVar6 != null))) {
						iVar9 = (int)(pFVar6.intelligenceLevel);
						this.acceptDice = (iVar9 + 10) * 5;
						pFVar5 = FrameWork.GameManager.Instance;
						if ((pFVar5 != null) && ((Comma.Seq(pFVar6 = pFVar5.m_PlayerManager, pFVar6 != null && (Comma.Seq(pPVar7 = pFVar6.PlayerConf, pPVar7 != null)))))) {
							fVar1 = (float)(pPVar7._stamina);
							this.resultmoney = ((int)(fVar1 + fVar1));
							SmallGameControl.Init();
							return;
						}
					}
				}
			}
		}
		// END-AUTOGEN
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

	// LAMBDAGEN-BEGIN
	internal void _AddGameUI_b__29_0()
	{
	}

	internal void _Init_b__30_0()
	{
	}

	// LAMBDAGEN-END

}
