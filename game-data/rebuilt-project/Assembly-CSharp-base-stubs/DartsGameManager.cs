using SmallGame;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public class DartsGameManager : MonoBehaviour
{


	public static DartsGameManager SP;

	public AsyncOperationHandle<GameObject> SmallGamehandler;

	public DartsType DartType;

	public Camera m_camera;

	public GameObject PanObj;

	private string[] GuizeTitles;

	private string[] GuizeWords;

	public Transform FeibiaoTrans;

	public GameObject feibiaoObj;

	public Material[] DartMats;

	public AudioSource BGMCtrl;

	[SerializeField]
	private Transform FeiBiaoPanTrans;

	[SerializeField]
	private float rayz;

	private DartsCircle circleCom;

	public DartsGameUIPanel UIPanel;

	public SmallGameAnimatorEvent AimEvent;

	private float nowTime;

	private float startTime;

	private int Round;

	private int Darts;

	[HideInInspector]
	public bool isClick;

	private float delayTime;

	private int count;

	private int order;

	private int dart;

	private int allDart;

	private bool isRound;

	private bool isCountdown;

	private bool isCtrl;

	private bool isMove;

	private float orderDelay;

	private bool enable;

	private bool screen;

	public float delayPlayAudioTime;

	private Animator aim;

	private Vector3 target;

	private bool isShowMouse;

	private bool ESC;

	private float nowtime;

	private float maxtime;

	private Vector2 curMousePos;

	private Vector2 nowMousePos;

	private bool isThrow;

	private int Count
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	private DelayAciton delayac
	{
		get
		{
			return null;
		}
	}

	public bool IsEnable
	{
		get
		{
			return default;
		}
	}

	private Vector2 mousePos
	{
		get
		{
			return default;
		}
	}

	private Camera UICamera
	{
		get
		{
			return null;
		}
	}

	private bool isScreen
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	private void Awake()
	{
	}

	private void OnDestroy()
	{
	}

	public void SetEnable(bool isTrue)
	{
	}

	private void Start()
	{
	}

	private void OnInit()
	{
	}

	private Vector2 ScreenPosToLocalPosRect()
	{
		return default;
	}

	private void obf10_1()
	{
	}

	private void InitOrder()
	{
	}

	private void OrderStart()
	{
	}

	private void StartCountdown()
	{
	}

	private void NextDarts()
	{
	}

	private void obf6_2()
	{
	}

	private void NextOrder()
	{
	}

	private void Lighten(int count)
	{
	}

	private void Darken()
	{
	}

	private void Order()
	{
	}

	private void OnRandomCircle(Vector2 v2, float radius)
	{
	}

	private void PlayHitAudio()
	{
	}

	private void ShowHandAim()
	{
	}

	private void OnHit(Vector3 v3)
	{
	}

	private void AddCount(int number, Vector3 pos)
	{
	}

	private void HideAim()
	{
	}

	private void ShowBustUI(Vector2 pos)
	{
	}

	private void ShowEffUI(int cnt, int num, Vector2 pos)
	{
	}

	private void OnEsc()
	{
	}

	private void OrderOver()
	{
	}

	private void Update()
	{
	}

	private void OnClickExitBtn()
	{
	}

	private void Loading()
	{
	}

	public void OnCountdown()
	{
	}

	private void OnMove()
	{
	}

	private void OnCtrl()
	{
	}

	private void OnClick()
	{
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

	public DartsGameManager()
	{
	}

	private void _003CStart_003Eb__42_0()
	{
	}

	private void _003COnClickExitBtn_003Eb__79_0()
	{
	}

	private void _003CGameOver_003Eb__90_0()
	{
	}
}
