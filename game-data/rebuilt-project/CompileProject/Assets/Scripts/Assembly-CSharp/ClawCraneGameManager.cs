using SmallGame;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public class ClawCraneGameManager : MonoBehaviour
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
		return default;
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
}
