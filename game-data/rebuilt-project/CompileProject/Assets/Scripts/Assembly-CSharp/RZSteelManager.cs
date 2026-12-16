using UnityEngine;

public partial class RZSteelManager : SmallBaseManager
{
	public static RZSteelManager SP;

	public STEELMachine machineCtrl;

	public STEELSlicerCtrl slicerCtrl;

	public Transform STEELTrans;

	public Collider MachineRange;

	public Collider CubeRange;

	public GameObject CubePrefabObj;

	public AudioSource audioCtrl;

	public AudioClip clip;

	[SerializeField]
	internal float baseFactor;

	public Vector3 StartPos;

	public Vector3 EndPos;

	[HideInInspector]
	public RZSteelUIPanel UIPanel;

	public int achieveNumber;

	public int addMoney;

	public int subMoney;

	[DisplayOnly]
	public float steelspeed;

	internal int length;

	public bool enable;

	internal int count;

	internal int miss;

	internal float startTime;

	internal float normalTime;

	[HideInInspector]
	public float gameTime;

	internal float nowtime;

	internal bool unStop;

	internal bool isCtrl;

	public bool isClick;

	[HideInInspector]
	public bool IsEnable
	{
		get
		{
			return default;
		}
		private set
		{
		}
	}

	public int Score
	{
		get
		{
			// AUTOGEN RZSteelManager.get_Score
			return this.miss * this.subMoney + this.count * this.addMoney;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public int AddMoney
	{
		get
		{
			// AUTOGEN RZSteelManager.get_AddMoney
			return this.count * this.addMoney;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public int SubMoney
	{
		get
		{
			// AUTOGEN RZSteelManager.get_SubMoney
			return this.miss * this.subMoney;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public int MissScore
	{
		get
		{
			// AUTOGEN RZSteelManager.get_MissScore
			return this.miss;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public float NowTime
	{
		get
		{
			// AUTOGEN RZSteelManager.get_NowTime
			return this.gameTime - this.startTime;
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

	internal void Awake()
	{
		// AUTOGEN RZSteelManager.Awake
		RZSteelManager.SP = this;
		return;
		// END-AUTOGEN
	}

	public void OnDestroy()
	{
		// AUTOGEN RZSteelManager.OnDestroy
		RZSteelManager.SP = null;
		return;
		// END-AUTOGEN
	}

	public void SetEnable(bool isTrue)
	{
		// AUTOGEN RZSteelManager.SetEnable
		this.enable = isTrue;
		return;
		// END-AUTOGEN
	}

	protected override void Start()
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

	internal void GetData()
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
		// AUTOGEN RZSteelManager.GameStart
		object lVar4 = default;
		RZSteelUIPanel pRVar1 = default;
		UnityEngine.UI.Button pUVar2 = default;
		pRVar1 = this.UIPanel;
		if ((pRVar1 != null) && (Comma.Seq(pUVar2 = pRVar1.HelpBtn, pUVar2 != null))) {
			lVar4 = pUVar2.transform;
			if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
				lVar4 = ((UnityEngine.Transform)lVar4).parent;
				if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
					lVar4 = ((UnityEngine.Transform)lVar4).gameObject;
					if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
						((UnityEngine.GameObject)lVar4).SetActive(true);
						pRVar1 = this.UIPanel;
						if ((pRVar1 != null) && (Comma.Seq(pUVar2 = pRVar1.CloseBtn, pUVar2 != null))) {
							lVar4 = pUVar2.gameObject;
							if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
								((UnityEngine.GameObject)lVar4).SetActive(true);
								this.enable = true;
								this.startTime = 0.0f;
								this.nowtime = 0.0f;
								this.isCtrl = true;
								return;
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void ClickCloseButton()
	{
	}

	internal void ClickQuitBtn()
	{
	}

	internal void GameContinue()
	{
	}

	internal void GameStop()
	{
	}

	internal void ShowTopUISmallGameSettlementTip()
	{
	}

	internal void End()
	{
	}

	internal void CreatePoint()
	{
	}

	internal void Update()
	{
		// AUTOGEN RZSteelManager.Update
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

	internal void OnCtrl()
	{
	}

	public void StartCut()
	{
	}

	internal void DestroyCubeCom(int cnt)
	{
		// AUTOGEN RZSteelManager.DestroyCubeCom
		STEELSlicerCtrl pSVar1 = default;
		System.Collections.Generic.List<STEELCubeCom> pSVar2 = default;
		STEELCubeCom pSVar3 = default;
		UnityEngine.GameObject uVar5 = default;
		pSVar1 = this.slicerCtrl;
		if ((pSVar1 != null) && (Comma.Seq(pSVar2 = pSVar1.CubesCom, pSVar2 != null))) {
			pSVar3 = pSVar2[cnt];
			if (pSVar3 != null) {
				uVar5 = pSVar3.gameObject;
				pSVar1 = this.slicerCtrl;
				if ((pSVar1 != null) && (Comma.Seq(pSVar2 = pSVar1.CubesCom, pSVar2 != null))) {
					pSVar2.RemoveAt(cnt);
					UnityEngine.Object.Destroy(uVar5);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public void EndCut()
	{
		// AUTOGEN RZSteelManager.EndCut
		STEELSlicerCtrl __this_00 = default;
		FrameWork.GameManager pFVar4 = default;
		FrameWork.AudioManager pFVar5 = default;
		STEELMachine pSVar1 = default;
		UnityEngine.ParticleSystem pUVar2 = default;
		UnityEngine.AudioSource pUVar3 = default;
		__this_00 = this.slicerCtrl;
		if (__this_00 != null) {
			__this_00.OnSlicer();
			pSVar1 = this.machineCtrl;
			if ((pSVar1 != null) && (Comma.Seq(pUVar2 = pSVar1.MachineEff, pUVar2 != null))) {
				pUVar2.Stop();
				pUVar3 = this.audioCtrl;
				if (pUVar3 != null) {
					pUVar3.enabled = true;
					pFVar4 = FrameWork.GameManager.Instance;
					if (((pFVar4 != null) && (Comma.Seq(pFVar5 = pFVar4.m_AudioManager, pFVar5 != null))) && (Comma.Seq(pUVar3 = pFVar5.npccontentSource, pUVar3 != null))) {
						pUVar3.Stop();
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void OnContinue()
	{
		// AUTOGEN RZSteelManager.OnContinue
		RZSteelBarCtrl pRVar4 = default;
		STEELMachine pSVar1 = default;
		STEELSlicerCtrl pSVar3 = default;
		UnityEngine.Animator pUVar2 = default;
		UnityEngine.AudioSource pUVar5 = default;
		pSVar1 = this.machineCtrl;
		if ((pSVar1 != null) && (Comma.Seq(pUVar2 = pSVar1.MachineAnimator, pUVar2 != null))) {
			pUVar2.enabled = false;
			pSVar3 = this.slicerCtrl;
			if ((pSVar3 != null) && (Comma.Seq(pRVar4 = pSVar3.steelCtrl, pRVar4 != null))) {
				pRVar4.isUpdate = true;
				this.isCtrl = true;
				pUVar5 = this.audioCtrl;
				if (pUVar5 != null) {
					pUVar5.enabled = true;
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public RZSteelManager()
	{
	}

	internal void _003CAddGameUI_003Eb__43_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _AddGameUI_b__43_0()
	{
	}

	// LAMBDAGEN-END

}
