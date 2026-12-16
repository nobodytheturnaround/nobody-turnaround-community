using SmallGame;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public partial class ClawCraneGameManager : MonoBehaviour
{
	public static ClawCraneGameManager SP;

	public AsyncOperationHandle<GameObject> SmallGamehandler;

	public SmallGameDolls DollType;

	public GameObject[] DollTrans;

	public Transform OrbitalLR;

	public Transform OrbitalFB;

	[SerializeField]
	internal ClawCraneCamera cameraCtrl;

	[SerializeField]
	internal DelayAciton callAction;

	[SerializeField]
	internal ClawConnectRigid[] Connects;

	public Transform Fireworks;

	public Animator clawRopeAim;

	public ClawCraneJointControl jointCtrl;

	[HideInInspector]
	public ClawCraneGameUIPanel UIPanel;

	[SerializeField]
	internal SmallGameTriggerEnter getDollTriggerEnterEvent;

	[SerializeField]
	internal int probability;

	[SerializeField]
	internal int degree;

	[SerializeField]
	internal int degreeCount;

	[SerializeField]
	internal int price;

	[SerializeField]
	internal int defaultPrice;

	internal int count;

	[SerializeField]
	internal float maxZ;

	[SerializeField]
	internal float minZ;

	[SerializeField]
	internal float maxX;

	[SerializeField]
	internal float minX;

	[HideInInspector]
	public bool getDoll;

	[SerializeField]
	internal float moveSpeed;

	internal bool enable;

	[HideInInspector]
	public float gameTime;

	[DisplayOnly]
	public float startTime;

	public float clawAngle;

	internal bool isHold;

	internal float lastlr;

	internal float lastfb;

	internal bool IsCtrl;

	internal int emotionCount;

	internal float totalwages;

	internal float fbspeed
	{
		get
		{
			return default;
		}
	}

	internal float lrspeed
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
			// AUTOGEN ClawCraneGameManager.get_IsEnable
			return this.enable;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public float NowTime
	{
		get
		{
			// AUTOGEN ClawCraneGameManager.get_NowTime
			return this.gameTime - this.startTime;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public Transform GetNowDollTrans
	{
		get
		{
			return null;
		}
	}

	internal void Awake()
	{
		// AUTOGEN ClawCraneGameManager.Awake
		ClawCraneGameManager.SP = this;
		return;
		// END-AUTOGEN
	}

	internal void OnDestroy()
	{
		// AUTOGEN ClawCraneGameManager.OnDestroy
		ClawCraneGameManager.SP = null;
		return;
		// END-AUTOGEN
	}

	internal void SetEnable(bool isTrue)
	{
		// AUTOGEN ClawCraneGameManager.SetEnable
		this.enable = isTrue;
		return;
		// END-AUTOGEN
	}

	public bool GetClawSetting()
	{
		// AUTOGEN ClawCraneGameManager.GetClawSetting
		int iVar1 = default;
		int iVar11 = default;
		int iVar2 = default;
		int iVar3 = default;
		int iVar8 = default;
		FrameWork.GameManager pFVar4 = default;
		PlayerDataModel pPVar7 = default;
		pFVar4 = FrameWork.GameManager.Instance;
		this.count = pPVar7.clawCount;
		iVar1 = (int)(this.probability);
		iVar8 = (int)(UnityEngine.Random.Range(0, iVar1));
		iVar11 = (int)(this.defaultPrice);
		iVar2 = (int)(this.count);
		iVar3 = (int)(this.degree);
		if (iVar3 < iVar2) {
			iVar11 = (int)(iVar11 + ((iVar2 - iVar3) / this.degreeCount) * this.price);
		}
		if (iVar8 < 0) {
			return false;
		}
		return iVar8 < iVar11;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal void AnObject(Collider other)
	{
	}

	internal void SaveClawCount(int number)
	{
		// AUTOGEN ClawCraneGameManager.SaveClawCount
		FrameWork.GameManager pFVar1 = default;
		PlayerDataModel pPVar4 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		pPVar4.clawCount = number;
		return;
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	internal void Init()
	{
	}

	internal void GameStart()
	{
		// AUTOGEN ClawCraneGameManager.GameStart
		ClawCraneGameUIPanel __this_00 = default;
		this.IsCtrl = false;
		__this_00 = this.UIPanel;
		__this_00.SetTrans(Cv.B(true));
		this.startTime = 0.0f;
		this.enable = true;
		this.isHold = false;
		this.getDoll = false;
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	internal void Loading()
	{
		// AUTOGEN ClawCraneGameManager.Loading
		ClawCraneCamera __this_00 = default;
		bool cVar2 = default;
		float fVar1 = default;
		float fVar5 = default;
		fVar1 = (float)(this.startTime);
		fVar5 = (float)(((float)UnityEngine.Time.deltaTime));
		fVar5 = (float)(fVar5 + fVar1);
		this.startTime = fVar5;
		if (fVar5 < this.gameTime) {
			cVar2 = Cv.B(UnityEngine.Input.GetMouseButtonDown(1));
			if (cVar2) {
				__this_00 = this.cameraCtrl;
				__this_00.ClickChangeBtn();
			}
			cVar2 = Cv.B(UnityEngine.Input.GetKeyDown((UnityEngine.KeyCode)(KeyCode)0x20));
			if (cVar2) {
				this.ControllerEnd();
			}
			this.OnCtrl();
			return;
		}
		this.ControllerEnd();
		return;
		// END-AUTOGEN
	}

	internal void obf11_1()
	{
	}

	public void MoveToZero()
	{
		// AUTOGEN ClawCraneGameManager.MoveToZero
		this.isHold = true;
		return;
		// END-AUTOGEN
	}

	internal void OnCtrl()
	{
	}

	internal void OnMove(float lr, float fb)
	{
	}

	internal void Controller()
	{
		// AUTOGEN ClawCraneGameManager.Controller
		ClawCraneCamera __this_00 = default;
		bool cVar1 = default;
		cVar1 = Cv.B(UnityEngine.Input.GetMouseButtonDown(1));
		if (cVar1) {
			__this_00 = this.cameraCtrl;
			__this_00.ClickChangeBtn();
		}
		cVar1 = Cv.B(UnityEngine.Input.GetKeyDown((UnityEngine.KeyCode)(KeyCode)0x20));
		if (!cVar1) {
			return;
		}
		this.ControllerEnd();
		return;
		// END-AUTOGEN
	}

	internal void EnableFalse()
	{
		// AUTOGEN ClawCraneGameManager.EnableFalse
		ClawCraneGameUIPanel __this_00 = default;
		this.enable = false;
		__this_00 = this.UIPanel;
		__this_00.HideNumberAnimator();
		return;
		// END-AUTOGEN
	}

	internal void ControllerEnd()
	{
		// AUTOGEN ClawCraneGameManager.ControllerEnd
		ClawCraneCamera __this_00 = default;
		UnityEngine.Events.UnityAction lVar4 = default;
		DelayAciton pDVar1 = default;
		UnityEngine.Events.UnityEvent pUVar2 = default;
		this.enable = false;
		__this_00 = this.cameraCtrl;
		if (__this_00 != null) {
			if (__this_00.IsChange != false) {
				__this_00.ClickChangeBtn();
			}
			pDVar1 = this.callAction;
			lVar4 = new UnityEngine.Events.UnityAction(this._ControllerEnd_b__61_0);
			if ((pDVar1 != null) && (Comma.Seq(pUVar2 = pDVar1.m_event, pUVar2 != null))) {
				pUVar2.RemoveAllListeners();
				pUVar2 = pDVar1.m_event;
				if (pUVar2 != null) {
					pUVar2.AddListener(lVar4);
					pDVar1.time = 0.5f;
					pDVar1.moveTime = 0.0f;
					pDVar1.IsUpdate = true;
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	internal void showClawAim()
	{
		// AUTOGEN ClawCraneGameManager.showClawAim
		ClawCraneGameUIPanel pCVar1 = default;
		this.enable = false;
		pCVar1 = this.UIPanel;
		if (pCVar1 != null) {
			pCVar1.HideNumberAnimator();
			pCVar1 = this.UIPanel;
			if (pCVar1 != null) {
				pCVar1.SetTrans(Cv.B(false));
				return;
			}
		}
		// END-AUTOGEN
	}

	public bool IsConnectTrigger()
	{
		return default;
	}

	public void SetConnect(float time, float angle)
	{
	}

	internal void Over()
	{
	}

	internal string GetNowDollName(SmallGameDolls doll)
	{
		return null;
	}

	public void GameOver()
	{
	}

	public void ReleaseSmallGame()
	{
	}

	internal void SmallOverAction()
	{
	}

	public ClawCraneGameManager()
	{
	}

	internal void _003CAnObject_003Eb__43_0()
	{
	}

	internal void _003CStart_003Eb__47_0()
	{
	}

	internal void _003CHoldLoading_003Eb__52_0()
	{
	}

	internal void _003CHoldLoading_003Eb__52_1()
	{
	}

	internal void _003CControllerEnd_003Eb__61_0()
	{
	}

	internal void _003CControllerEnd_003Eb__61_1()
	{
	}

	internal void _003CGameOver_003Eb__69_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _AnObject_b__43_0()
	{
		// AUTOGEN ClawCraneGameManager._AnObject_b__43_0
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.Fireworks;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _Start_b__47_0()
	{
	}

	internal void _HoldLoading_b__52_0()
	{
	}

	internal void _HoldLoading_b__52_1()
	{
	}

	internal void _ControllerEnd_b__61_0()
	{
	}

	internal void _ControllerEnd_b__61_1()
	{
	}

	internal void _GameOver_b__69_0()
	{
	}

	// LAMBDAGEN-END

}
