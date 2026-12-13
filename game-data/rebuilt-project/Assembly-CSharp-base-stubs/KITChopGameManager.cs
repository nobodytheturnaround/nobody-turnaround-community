using System.Collections.Generic;
using MemoryCheck;
using UnityEngine;

public class KITChopGameManager : SmallBaseManager
{
	[HideInInspector]
	public static KITChopGameManager SP;

	[HideInInspector]
	public float gametime;

	private float stopTime;

	private bool enable;

	private MemoryInt count;

	public int Number;

	private KITChopData data;

	private List<int> listPoolCfgs;

	[HideInInspector]
	public RZKITChopUIPanel UIPanel;

	public KITChopMove chopMoveCtrl;

	public KITChopPlayer player;

	public KITMainCamera MainCamera;

	public Camera m_Camera;

	public KITChopGo chopGo;

	public Animator NpcAnima;

	public Transform NpcDishTrans;

	public Transform DishTrans;

	public int achieveNumber;

	[DisplayOnly]
	public int gameOver;

	[SerializeField]
	private List<GameObject> VegesObj;

	public Dictionary<int, GameObject> DicVegesObj;

	[SerializeField]
	private List<int> needFoodsID;

	public Transform[] chops;

	[DisplayOnly]
	public float curtime;

	private float normalTime;

	public AudioSource m_bgm;

	private bool isWin;

	[HideInInspector]
	public bool isClick;

	[HideInInspector]
	public bool unStop;

	private float time;

	private KitchenPoolCfg nowPool;

	private KitchenPoolCfg nextPool;

	public float NowTime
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

	public KITChopData Data
	{
		get
		{
			return null;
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

	public bool JudgmentFoodCurNeed(int foodID, int knikeCnt)
	{
		return default;
	}

	public KitchenPoolCfg RandomKitPoolCfg()
	{
		return null;
	}

	protected override void AddGameUI()
	{
	}

	protected override void Start()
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

	public void GameStop()
	{
	}

	public void GameContinue()
	{
	}

	private void AudioStop()
	{
	}

	private void AudioContinue()
	{
	}

	public void ClickQuitButton()
	{
	}

	private void ShowSmallGSTipUI()
	{
	}

	private void End()
	{
	}

	public void QuitGame()
	{
	}

	protected override void SmallOverAction(bool isWin)
	{
	}

	public override void GameOver(bool isWin)
	{
	}

	public void PlayNPCAnimator()
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	private void JudgeOver()
	{
	}

	private void InitDicVegesObj()
	{
	}

	private void InitVegetable()
	{
	}

	public void GetVegetable()
	{
	}

	public bool NeedArrayContainFoodID(int foodid)
	{
		return default;
	}

	public void NeedArrayDelFoodID(int foodid)
	{
	}

	public void GameVin()
	{
	}

	public void ClearOver()
	{
	}

	public void UIShowStartCutTips(int foodID)
	{
	}

	public KITChopGameManager()
	{
	}

	private void _003CAddScore_003Eb__14_0()
	{
	}

	private void _003CAddGameUI_003Eb__39_0()
	{
	}

	private void _003CPlayNPCAnimator_003Eb__59_0()
	{
	}

	private void _003CPlayNPCAnimator_003Eb__59_1()
	{
	}
}
