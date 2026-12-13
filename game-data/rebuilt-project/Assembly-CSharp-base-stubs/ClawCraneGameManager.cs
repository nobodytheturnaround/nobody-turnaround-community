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
	private ClawCraneCamera cameraCtrl;

	[SerializeField]
	private DelayAciton callAction;

	[SerializeField]
	private ClawConnectRigid[] Connects;

	public Transform Fireworks;

	public Animator clawRopeAim;

	public ClawCraneJointControl jointCtrl;

	[HideInInspector]
	public ClawCraneGameUIPanel UIPanel;

	[SerializeField]
	private SmallGameTriggerEnter getDollTriggerEnterEvent;

	[SerializeField]
	private int probability;

	[SerializeField]
	private int degree;

	[SerializeField]
	private int degreeCount;

	[SerializeField]
	private int price;

	[SerializeField]
	private int defaultPrice;

	private int count;

	[SerializeField]
	private float maxZ;

	[SerializeField]
	private float minZ;

	[SerializeField]
	private float maxX;

	[SerializeField]
	private float minX;

	[HideInInspector]
	public bool getDoll;

	[SerializeField]
	private float moveSpeed;

	private bool enable;

	[HideInInspector]
	public float gameTime;

	[DisplayOnly]
	public float startTime;

	public float clawAngle;

	private bool isHold;

	private float lastlr;

	private float lastfb;

	private bool IsCtrl;

	private int emotionCount;

	private float totalwages;

	private float fbspeed
	{
		get
		{
			return default;
		}
	}

	private float lrspeed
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

	public float NowTime
	{
		get
		{
			return default;
		}
	}

	public Transform GetNowDollTrans
	{
		get
		{
			return null;
		}
	}

	private void Awake()
	{
	}

	private void OnDestroy()
	{
	}

	private void SetEnable(bool isTrue)
	{
	}

	public bool GetClawSetting()
	{
		return default;
	}

	private void AnObject(Collider other)
	{
	}

	private void SaveClawCount(int number)
	{
	}

	private void Start()
	{
	}

	private void Init()
	{
	}

	private void GameStart()
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	private void obf11_1()
	{
	}

	public void MoveToZero()
	{
	}

	private void OnCtrl()
	{
	}

	private void OnMove(float lr, float fb)
	{
	}

	private void Controller()
	{
	}

	private void EnableFalse()
	{
	}

	private void ControllerEnd()
	{
	}

	private void showClawAim()
	{
	}

	public bool IsConnectTrigger()
	{
		return default;
	}

	public void SetConnect(float time, float angle)
	{
	}

	private void Over()
	{
	}

	private string GetNowDollName(SmallGameDolls doll)
	{
		return null;
	}

	public void GameOver()
	{
	}

	public void ReleaseSmallGame()
	{
	}

	private void SmallOverAction()
	{
	}

	public ClawCraneGameManager()
	{
	}

	private void _003CAnObject_003Eb__43_0()
	{
	}

	private void _003CStart_003Eb__47_0()
	{
	}

	private void _003CHoldLoading_003Eb__52_0()
	{
	}

	private void _003CHoldLoading_003Eb__52_1()
	{
	}

	private void _003CControllerEnd_003Eb__61_0()
	{
	}

	private void _003CControllerEnd_003Eb__61_1()
	{
	}

	private void _003CGameOver_003Eb__69_0()
	{
	}
}
