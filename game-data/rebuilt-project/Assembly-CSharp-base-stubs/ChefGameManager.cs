using System.Collections.Generic;
using MemoryCheck;
using UnityEngine;

public class ChefGameManager : SmallBaseManager
{
	public static ChefGameManager SP;

	private bool enable;

	[HideInInspector]
	public float gameTime;

	private float startTime;

	private int Number;

	private List<int> chopCount;

	private List<int> countlist;

	public int NeedCount;

	private float DishTime;

	public int ChopNumber;

	private ChefData data;

	public string failWord;

	public float donenessGrow;

	public float delicious;

	private float doneness;

	private float taste;

	private float donNumber;

	private float tasNumber;

	private float donSub;

	private float tasSub;

	private float donMax;

	private float tasMax;

	public Camera m_camera;

	public Transform GuoChan;

	[HideInInspector]
	public RZChefUIPanel UIPanel;

	public Transform PotTrans;

	public Transform ChopTrans;

	public Transform CookedFoods;

	public Transform SeasonTrans;

	public AudioSource m_chaocai;

	public AudioSource m_bgm;

	public Animator potAnima;

	public Animator panAnima;

	private Dictionary<int, Transform> chefTrans;

	private Dictionary<int, ChefChopCom> chopTrans;

	private int xinzhi;

	private int chefabilityValue;

	private List<ParticleSystem> Seasons;

	private List<int> poolsId;

	private MemoryFloat money;

	private bool gameover;

	private bool isSaute;

	private float obf8_1;

	private float tossTime;

	private float sauteTime;

	private bool isToss;

	private bool isCond;

	private bool isClickMouse;

	private ChefChopCom nowChefChop;

	private float fixedDonGrow;

	private float fixedDonSub;

	private float fixedTasSub;

	public float DonenessDefault;

	public float TasteDefault;

	public float DonSubDefault;

	public float TasSubDefault;

	private int needCount;

	private float ftime;

	private bool isSauteLoad;

	public bool IsEnable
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

	public float Score
	{
		get
		{
			return default;
		}
	}

	private bool isAchieve
	{
		get
		{
			return default;
		}
	}

	public ChefData Data
	{
		get
		{
			return null;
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

	private void PotChopInit()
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

	private void SetEnable(bool isTrue)
	{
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

	private void ClickQuitHideBall()
	{
	}

	private void ClickQuitBtn()
	{
	}

	private void PotInit()
	{
	}

	private void SeasonInit()
	{
	}

	private void OnSeason(bool isShow)
	{
	}

	private void ResetPot()
	{
	}

	private bool JugdeClickChop(int cnt)
	{
		return default;
	}

	public void GetChop(int cnt)
	{
	}

	private bool ContainPoolsID(int id)
	{
		return default;
	}

	private void AddScroe(int rankID)
	{
	}

	private void SetPool(int id)
	{
	}

	private void PoolInit(int lenght)
	{
	}

	private void GameStart()
	{
	}

	private void ShowFood(int cnt)
	{
	}

	private void ResetChef()
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	private void OnSaute()
	{
	}

	private void AnimatorLoading()
	{
	}

	private void FixedUpdate()
	{
	}

	private void ChangesOfDonenessTaste()
	{
	}

	private void AddDoneness(float number)
	{
	}

	private void AddTaste(float number)
	{
	}

	private void OnToss()
	{
	}

	private void EndTossAnimator()
	{
	}

	private void obf7_2()
	{
	}

	private void EndCondAnimator()
	{
	}

	private void TossSpoonComplete()
	{
	}

	private void OnClickMouse()
	{
	}

	private void OnMouseMove()
	{
	}

	private void ShowChopTip(ChefChopCom com)
	{
	}

	private void ResetSaute()
	{
	}

	public void SauteEnd()
	{
	}

	private void OnStop()
	{
	}

	private void AudioStop()
	{
	}

	private void AudioContinue()
	{
	}

	private void OnContinue()
	{
	}

	private void ShowTopUISmallGameSettlementTip()
	{
	}

	private void GameOver()
	{
	}

	private int GetPoolID(List<int> _countlist)
	{
		return default;
	}

	private int ChefComplete(int _doneness, int _taste)
	{
		return default;
	}

	public ChefGameManager()
	{
	}

	private void _003CAddGameUI_003Eb__5_0()
	{
	}

	private void _003COnClickMouse_003Eb__100_0()
	{
	}

	private void _003CSauteEnd_003Eb__113_0()
	{
	}
}
