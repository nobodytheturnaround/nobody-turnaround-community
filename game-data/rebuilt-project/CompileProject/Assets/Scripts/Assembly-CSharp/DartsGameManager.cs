using SmallGame;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public partial class DartsGameManager : MonoBehaviour
{


	public static DartsGameManager SP;

	public AsyncOperationHandle<GameObject> SmallGamehandler;

	public DartsType DartType;

	public Camera m_camera;

	public GameObject PanObj;

	internal string[] GuizeTitles;

	internal string[] GuizeWords;

	public Transform FeibiaoTrans;

	public GameObject feibiaoObj;

	public Material[] DartMats;

	public AudioSource BGMCtrl;

	[SerializeField]
	internal Transform FeiBiaoPanTrans;

	[SerializeField]
	internal float rayz;

	internal DartsCircle circleCom;

	public DartsGameUIPanel UIPanel;

	public SmallGameAnimatorEvent AimEvent;

	internal float nowTime;

	internal float startTime;

	internal int Round;

	internal int Darts;

	[HideInInspector]
	public bool isClick;

	internal float delayTime;

	internal int count;

	internal int order;

	internal int dart;

	internal int allDart;

	internal bool isRound;

	internal bool isCountdown;

	internal bool isCtrl;

	internal bool isMove;

	internal float orderDelay;

	internal bool enable;

	internal bool screen;

	public float delayPlayAudioTime;

	internal Animator aim;

	internal Vector3 target;

	internal bool isShowMouse;

	internal bool ESC;

	internal float nowtime;

	internal float maxtime;

	internal Vector2 curMousePos;

	internal Vector2 nowMousePos;

	internal bool isThrow;

	internal int Count
	{
		get
		{
			// AUTOGEN DartsGameManager.get_Count
			return this.count;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN DartsGameManager.set_Count
			if (value != this.count) {
				this.count = value;
			}
			return;
			// END-AUTOGEN
		}
	}

	internal DelayAciton delayac
	{
		get
		{
			// AUTOGEN DartsGameManager.get_delayac
			DelayAciton pDVar1 = default;
			pDVar1 = this.GetComponent<DelayAciton>();
			return pDVar1;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public bool IsEnable
	{
		get
		{
			// AUTOGEN DartsGameManager.get_IsEnable
			return this.enable;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal Vector2 mousePos
	{
		get
		{
			return default;
		}
	}

	internal Camera UICamera
	{
		get
		{
			// AUTOGEN DartsGameManager.get_UICamera
			FrameWork.GameManager pFVar1 = default;
			FrameWork.CameraManager pFVar2 = default;
			pFVar1 = FrameWork.GameManager.Instance;
			return pFVar2.UICamera;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal bool isScreen
	{
		get
		{
			// AUTOGEN DartsGameManager.get_isScreen
			return this.screen;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	internal void Awake()
	{
		// AUTOGEN DartsGameManager.Awake
		DartsGameManager.SP = this;
		return;
		// END-AUTOGEN
	}

	internal void OnDestroy()
	{
		// AUTOGEN DartsGameManager.OnDestroy
		DartsGameManager.SP = null;
		return;
		// END-AUTOGEN
	}

	public void SetEnable(bool isTrue)
	{
		// AUTOGEN DartsGameManager.SetEnable
		this.enable = isTrue;
		return;
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	internal void OnInit()
	{
	}

	internal Vector2 ScreenPosToLocalPosRect()
	{
		return default;
	}

	internal void obf10_1()
	{
	}

	internal void InitOrder()
	{
	}

	internal void OrderStart()
	{
	}

	internal void StartCountdown()
	{
		// AUTOGEN DartsGameManager.StartCountdown
		this.isCountdown = true;
		this.nowtime = 0.0f;
		return;
		// END-AUTOGEN
	}

	internal void NextDarts()
	{
	}

	internal void obf6_2()
	{
	}

	internal void NextOrder()
	{
	}

	internal void Lighten(int count)
	{
	}

	internal void Darken()
	{
	}

	internal void Order()
	{
	}

	internal void OnRandomCircle(Vector2 v2, float radius)
	{
	}

	internal void PlayHitAudio()
	{
		// AUTOGEN DartsGameManager.PlayHitAudio
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("DartsHit");
		return;
		// END-AUTOGEN
	}

	internal void ShowHandAim()
	{
	}

	internal void OnHit(Vector3 v3)
	{
	}

	internal void AddCount(int number, Vector3 pos)
	{
	}

	internal void HideAim()
	{
	}

	internal void ShowBustUI(Vector2 pos)
	{
	}

	internal void ShowEffUI(int cnt, int num, Vector2 pos)
	{
	}

	internal void OnEsc()
	{
	}

	internal void OrderOver()
	{
	}

	internal void Update()
	{
		// AUTOGEN DartsGameManager.Update
		if (this.enable == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	internal void OnClickExitBtn()
	{
	}

	internal void Loading()
	{
	}

	public void OnCountdown()
	{
	}

	internal void OnMove()
	{
	}

	internal void OnCtrl()
	{
		// AUTOGEN DartsGameManager.OnCtrl
		bool cVar1 = default;
		if (this.isCtrl != false) {
			cVar1 = Cv.B(UnityEngine.Input.GetMouseButtonDown(0));
			if (cVar1) {
				this.OnClick();
				return;
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void OnClick()
	{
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

	public DartsGameManager()
	{
	}

	internal void _003CStart_003Eb__42_0()
	{
	}

	internal void _003COnClickExitBtn_003Eb__79_0()
	{
	}

	internal void _003CGameOver_003Eb__90_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Start_b__42_0()
	{
	}

	internal void _OnClickExitBtn_b__79_0()
	{
	}

	internal void _GameOver_b__90_0()
	{
	}

	// LAMBDAGEN-END

}
