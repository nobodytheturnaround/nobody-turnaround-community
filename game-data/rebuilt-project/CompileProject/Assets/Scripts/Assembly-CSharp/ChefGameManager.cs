using System.Collections.Generic;
using MemoryCheck;
using UnityEngine;

public partial class ChefGameManager : SmallBaseManager
{
	public static ChefGameManager SP;

	internal bool enable;

	[HideInInspector]
	public float gameTime;

	internal float startTime;

	internal int Number;

	internal List<int> chopCount;

	internal List<int> countlist;

	public int NeedCount;

	internal float DishTime;

	public int ChopNumber;

	internal ChefData data;

	public string failWord;

	public float donenessGrow;

	public float delicious;

	internal float doneness;

	internal float taste;

	internal float donNumber;

	internal float tasNumber;

	internal float donSub;

	internal float tasSub;

	internal float donMax;

	internal float tasMax;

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

	internal Dictionary<int, Transform> chefTrans;

	internal Dictionary<int, ChefChopCom> chopTrans;

	internal int xinzhi;

	internal int chefabilityValue;

	internal List<ParticleSystem> Seasons;

	internal List<int> poolsId;

	internal MemoryFloat money;

	internal bool gameover;

	internal bool isSaute;

	internal float obf8_1;

	internal float tossTime;

	internal float sauteTime;

	internal bool isToss;

	internal bool isCond;

	internal bool isClickMouse;

	internal ChefChopCom nowChefChop;

	internal float fixedDonGrow;

	internal float fixedDonSub;

	internal float fixedTasSub;

	public float DonenessDefault;

	public float TasteDefault;

	public float DonSubDefault;

	public float TasSubDefault;

	internal int needCount;

	internal float ftime;

	internal bool isSauteLoad;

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
			// AUTOGEN ChefGameManager.get_NowTime
			float fVar1 = default;
			float fVar4 = default;
			fVar1 = (float)(this.gameTime);
			fVar4 = (float)(((float)UnityEngine.Time.time));
			return (fVar1 - fVar4) + this.startTime;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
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

	internal bool isAchieve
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
		// AUTOGEN ChefGameManager.Awake
		ChefGameManager.SP = this;
		return;
		// END-AUTOGEN
	}

	public void OnDestroy()
	{
		// AUTOGEN ChefGameManager.OnDestroy
		ChefGameManager.SP = null;
		return;
		// END-AUTOGEN
	}

	protected override void Start()
	{
	}

	internal void PotChopInit()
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

	internal void SetEnable(bool isTrue)
	{
	}

	internal void DelayStart()
	{
	}

	internal void ClickGuideCloseButton()
	{
	}

	internal void ClickHelpButton()
	{
	}

	internal void ClickHelpGuideCloseButtn()
	{
		// AUTOGEN ChefGameManager.ClickHelpGuideCloseButtn
		object lVar4 = default;
		RZChefUIPanel pRVar1 = default;
		UnityEngine.UI.Button pUVar2 = default;
		this.OnContinue();
		pRVar1 = this.UIPanel;
		if ((pRVar1 != null) && (Comma.Seq(pUVar2 = pRVar1.GuideCloseBtn, pUVar2 != null))) {
			lVar4 = pUVar2.transform;
			if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
				lVar4 = ((UnityEngine.Transform)lVar4).parent;
				if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
					lVar4 = ((UnityEngine.Transform)lVar4).gameObject;
					if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
						((UnityEngine.GameObject)lVar4).SetActive(false);
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void ClickQuitHideBall()
	{
	}

	internal void ClickQuitBtn()
	{
	}

	internal void PotInit()
	{
	}

	internal void SeasonInit()
	{
	}

	internal void OnSeason(bool isShow)
	{
	}

	internal void ResetPot()
	{
	}

	internal bool JugdeClickChop(int cnt)
	{
		return default;
	}

	public void GetChop(int cnt)
	{
	}

	internal bool ContainPoolsID(int id)
	{
		return default;
	}

	internal void AddScroe(int rankID)
	{
	}

	internal void SetPool(int id)
	{
	}

	internal void PoolInit(int lenght)
	{
	}

	internal void GameStart()
	{
	}

	internal void ShowFood(int cnt)
	{
	}

	internal void ResetChef()
	{
	}

	internal void Update()
	{
		// AUTOGEN ChefGameManager.Update
		if (this.enable == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	internal void OnSaute()
	{
	}

	internal void AnimatorLoading()
	{
	}

	internal void FixedUpdate()
	{
	}

	internal void ChangesOfDonenessTaste()
	{
	}

	internal void AddDoneness(float number)
	{
	}

	internal void AddTaste(float number)
	{
	}

	internal void OnToss()
	{
	}

	internal void EndTossAnimator()
	{
	}

	internal void obf7_2()
	{
	}

	internal void EndCondAnimator()
	{
	}

	internal void TossSpoonComplete()
	{
		// AUTOGEN ChefGameManager.TossSpoonComplete
		this.ResetSaute();
		if (this.gameover == false) {
			return;
		}
		this.SauteEnd();
		return;
		// END-AUTOGEN
	}

	internal void OnClickMouse()
	{
	}

	internal void OnMouseMove()
	{
	}

	internal void ShowChopTip(ChefChopCom com)
	{
		// AUTOGEN ChefGameManager.ShowChopTip
		bool cVar3 = default;
		ChefChopCom pCVar1 = default;
		RZChefUIPanel pRVar2 = default;
		cVar3 = Cv.B((com == null));
		if (cVar3) {
			pCVar1 = this.nowChefChop;
			cVar3 = Cv.B((pCVar1 != null));
			if (cVar3) {
				pRVar2 = this.UIPanel;
				pCVar1 = this.nowChefChop;
				if ((pCVar1 != null) && (pRVar2 != null)) {
					pRVar2.ShowChopTip(pCVar1.ChopID + -1, Cv.B(false));
					this.nowChefChop = null;
					return;
				}
				throw new System.NullReferenceException();
			}
		}
		cVar3 = Cv.B((com != null));
		if (cVar3) {
			pRVar2 = this.UIPanel;
			if ((com == null) || (pRVar2 == null)) {
				throw new System.NullReferenceException();
			}
			pRVar2.ShowChopTip(com.ChopID + -1, Cv.B(true));
			this.nowChefChop = com;
		}
		return;
		// END-AUTOGEN
	}

	internal void ResetSaute()
	{
	}

	public void SauteEnd()
	{
	}

	internal void OnStop()
	{
	}

	internal void AudioStop()
	{
		// AUTOGEN ChefGameManager.AudioStop
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ToPause();
		return;
		// END-AUTOGEN
	}

	internal void AudioContinue()
	{
		// AUTOGEN ChefGameManager.AudioContinue
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ToResume();
		return;
		// END-AUTOGEN
	}

	internal void OnContinue()
	{
	}

	internal void ShowTopUISmallGameSettlementTip()
	{
	}

	internal void GameOver()
	{
	}

	internal int GetPoolID(List<int> _countlist)
	{
		return default;
	}

	internal int ChefComplete(int _doneness, int _taste)
	{
		return default;
	}

	public ChefGameManager()
	{
	}

	internal void _003CAddGameUI_003Eb__5_0()
	{
	}

	internal void _003COnClickMouse_003Eb__100_0()
	{
	}

	internal void _003CSauteEnd_003Eb__113_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _AddGameUI_b__5_0()
	{
	}

	internal void _OnClickMouse_b__100_0()
	{
		// AUTOGEN ChefGameManager._OnClickMouse_b__100_0
		this.isSaute = true;
		return;
		// END-AUTOGEN
	}

	internal void _SauteEnd_b__113_0()
	{
	}

	// LAMBDAGEN-END

}
