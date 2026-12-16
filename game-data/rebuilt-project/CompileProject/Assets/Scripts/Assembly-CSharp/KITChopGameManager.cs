using System.Collections.Generic;
using MemoryCheck;
using UnityEngine;

public partial class KITChopGameManager : SmallBaseManager
{
	[HideInInspector]
	public static KITChopGameManager SP;

	[HideInInspector]
	public float gametime;

	internal float stopTime;

	internal bool enable;

	internal MemoryInt count;

	public int Number;

	internal KITChopData data;

	internal List<int> listPoolCfgs;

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
	internal List<GameObject> VegesObj;

	public Dictionary<int, GameObject> DicVegesObj;

	[SerializeField]
	internal List<int> needFoodsID;

	public Transform[] chops;

	[DisplayOnly]
	public float curtime;

	internal float normalTime;

	public AudioSource m_bgm;

	internal bool isWin;

	[HideInInspector]
	public bool isClick;

	[HideInInspector]
	public bool unStop;

	internal float time;

	internal KitchenPoolCfg nowPool;

	internal KitchenPoolCfg nextPool;

	public float NowTime
	{
		get
		{
			// AUTOGEN KITChopGameManager.get_NowTime
			return this.gametime - this.curtime;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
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
			// AUTOGEN KITChopGameManager.get_Data
			KITChopData __this_00 = default;
			__this_00 = this.data;
			if (__this_00 == null) {
				__this_00 = new KITChopData();
				this.data = __this_00;
			}
			return __this_00;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
		// AUTOGEN KITChopGameManager.Awake
		KITChopGameManager.SP = this;
		return;
		// END-AUTOGEN
	}

	public void OnDestroy()
	{
		// AUTOGEN KITChopGameManager.OnDestroy
		KITChopGameManager.SP = null;
		return;
		// END-AUTOGEN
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

	internal void DelayStart()
	{
	}

	internal void ClickHelpButton()
	{
	}

	internal void ClickHelpGuideCloseButtn()
	{
	}

	internal void ClickGuideCloseButton()
	{
	}

	internal void GameStart()
	{
		// AUTOGEN KITChopGameManager.GameStart
		object lVar5 = default;
		RZKITChopUIPanel pRVar2 = default;
		UnityEngine.AudioSource pUVar1 = default;
		UnityEngine.UI.Button pUVar3 = default;
		pUVar1 = this.m_bgm;
		if (pUVar1 != null) {
			lVar5 = pUVar1.gameObject;
			if (!Cv.Z(((UnityEngine.GameObject)lVar5))) {
				((UnityEngine.GameObject)lVar5).SetActive(true);
				pUVar1 = this.m_bgm;
				if (pUVar1 != null) {
					pUVar1.enabled = true;
					pRVar2 = this.UIPanel;
					if ((pRVar2 != null) && (Comma.Seq(pUVar3 = pRVar2.CloseBtn, pUVar3 != null))) {
						lVar5 = pUVar3.gameObject;
						if (!Cv.Z(((UnityEngine.GameObject)lVar5))) {
							((UnityEngine.GameObject)lVar5).SetActive(true);
							pRVar2 = this.UIPanel;
							this.unStop = true;
							if ((pRVar2 != null) && (Comma.Seq(pUVar3 = pRVar2.HelpBtn, pUVar3 != null))) {
								lVar5 = pUVar3.transform;
								if (!Cv.Z(((UnityEngine.Transform)lVar5))) {
									lVar5 = ((UnityEngine.Transform)lVar5).parent;
									if (!Cv.Z(((UnityEngine.Transform)lVar5))) {
										lVar5 = ((UnityEngine.Transform)lVar5).gameObject;
										if (!Cv.Z(((UnityEngine.GameObject)lVar5))) {
											((UnityEngine.GameObject)lVar5).SetActive(true);
											this.enable = true;
											return;
										}
									}
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void GameStop()
	{
	}

	public void GameContinue()
	{
	}

	internal void AudioStop()
	{
		// AUTOGEN KITChopGameManager.AudioStop
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ToPause();
		return;
		// END-AUTOGEN
	}

	internal void AudioContinue()
	{
		// AUTOGEN KITChopGameManager.AudioContinue
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ToResume();
		return;
		// END-AUTOGEN
	}

	public void ClickQuitButton()
	{
	}

	internal void ShowSmallGSTipUI()
	{
	}

	internal void End()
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

	internal void Update()
	{
	}

	internal void Loading()
	{
	}

	internal void JudgeOver()
	{
	}

	internal void InitDicVegesObj()
	{
	}

	internal void InitVegetable()
	{
		// AUTOGEN KITChopGameManager.InitVegetable
		KitchenPoolCfg pKVar1 = default;
		pKVar1 = this.RandomKitPoolCfg();
		this.nextPool = pKVar1;
		this.GetVegetable();
		return;
		// END-AUTOGEN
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

	internal void _003CAddScore_003Eb__14_0()
	{
	}

	internal void _003CAddGameUI_003Eb__39_0()
	{
	}

	internal void _003CPlayNPCAnimator_003Eb__59_0()
	{
	}

	internal void _003CPlayNPCAnimator_003Eb__59_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _AddScore_b__14_0()
	{
		// AUTOGEN KITChopGameManager._AddScore_b__14_0
		RZKITChopUIPanel __this_00 = default;
		__this_00 = this.UIPanel;
		__this_00.AddScoreShowTipUI();
		return;
		// END-AUTOGEN
	}

	internal void _AddGameUI_b__39_0()
	{
	}

	internal void _PlayNPCAnimator_b__59_0()
	{
	}

	internal void _PlayNPCAnimator_b__59_1()
	{
	}

	// LAMBDAGEN-END

}
