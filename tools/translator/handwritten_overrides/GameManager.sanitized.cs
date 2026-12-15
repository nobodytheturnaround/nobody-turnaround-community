// PARTIAL RECONSTRUCTION from decompiled game code (Ghidra) + Il2CppDumper metadata. Not the developer's original source.
// Done: fields, Awake, InitSomeSetting, CheckDeviceQuality, QualityLevel, Start (manager wiring), Init, LoginGame, Update, OnDestroy.
// NOT yet reconstructed (marked TODO): LoadRes, DelayLoadGame (+ async closure), LoadDayAction details, tail of Release.
// Raw material: work/out/clean/GameManager.txt  (clean pseudo-code), work/out/decomp/classes/GameManager.*.c
using System;
using System.Diagnostics;
using System.Threading.Tasks;
using ET;
using UnityEngine;
using UnityEngine.Events;

namespace FrameWork
{
	public class GameManager : MonoBehaviour
	{
		public static GameManager Instance;

		[HideInInspector] public VersionEnum CurVersion;
		[HideInInspector] public bool noviceguide;
		[HideInInspector] public bool isstartReflush;
		[HideInInspector] public bool isCheckDistance;
		public TestVersion testVersion;
		[Header("Debug")] public bool isGM;
		[Header("Debug")] public bool isShowSaveData;
		[Header("Debug")] public bool isShowLog;
		[Header("Version")] public string CurVersionStr;
		[Header("Online")] [SerializeField] private bool isOpenOnLineEmailBug;
		public bool isOpenNetTimeCheck;
		public bool isOutGoingVersion;
		public bool isRecordGameData;
		public int Year;
		public int Month;
		public int Day;
		public int StroyID;
		public LanguageType CurLanguage;
		public bool isOpenVoice;
		public bool isSteamInit;
		private bool isQuitApplicion;
		private SendEamilSystem _sendEamilSystem;
		private DevicePerformanceLevel _qualityLevel;

		private MessageManager m_MessageManager;
		private CoroutineManager m_CoroutineManager;
		private TimerManager m_TimerManager;
		private SceneManager m_SceneManager;
		private AssetBundleManager m_AssetBundleManager;
		private HotUpdateManager m_HotUpdateManager;
		private UIManager m_UIManager;
		private DataManager m_DataManager;
		private ResManager m_ResourceManager;
		private CameraManager m_CameraManager;
		private PlayerManager m_PlayerManager;
		private InputManager m_InputManager;
		private ResTools m_ResTools;
		private AudioManager m_AudioManager;
		private TaskManager m_TaskManager;
		private knapsackManager m_KnapsackManager;
		private PoolManager m_PoolManager;
		private SaveManager m_SaveManager;
		private GameTimeManager m_GameTimeManager;

		public DevicePerformanceLevel QualityLevel
		{
			get { return _qualityLevel; }
			set
			{
				_qualityLevel = value;
				QualitySettings.SetQualityLevel((int)value, true);
				Camera cam = Camera.main;
				if (cam == null) return;
				FastSSAO ssao = cam.GetComponent<FastSSAO>();
				if (ssao == null) return;
				ssao.SetEnable(_qualityLevel != 0); // Extension.SetEnable<T>(Behaviour, bool)
			}
		}

		public void Awake()
		{
			isSteamInit = true;
			Instance = this;
			isQuitApplicion = false;
			Log.isShowLog = isShowLog; // static flag on Log
			DontDestroyOnLoad(gameObject);
			if (DetectorsInst.Inst != null) // anti-cheat (ACTk) detector
				DetectorsInst.Inst.OnCheatingDetected.AddListener(OnCheatingDetected);
			InitSomeSetting();
		}

		private void InitSomeSetting()
		{
			// screen: use saved size, else fit current desktop resolution to a sane aspect ratio window
			Resolution cur = Screen.currentResolution;
			int fullscreenFlag = PlayerPrefs.GetInt("isfullScreen", 0);
			int w, h;
			if (PlayerPrefs.HasKey("ScreenWidth") && PlayerPrefs.HasKey("ScreenHeight"))
			{
				w = PlayerPrefs.GetInt("ScreenWidth", 0);
				h = PlayerPrefs.GetInt("ScreenHeight", 0);
			}
			else
			{
				w = cur.width; h = cur.height;
				float aspect = (float)cur.width / cur.height;
				// TODO verify constants (aspect limits and width scale are static floats in the binary)
				if (aspect > 16f / 9f || aspect < 4f / 3f)
					w = Mathf.Min((int)(cur.height * (16f / 9f)), cur.width);
			}
			Screen.SetResolution(w, h, fullscreenFlag == 0 ? true : false); // as decompiled: (iVar4 == 0)
			QualitySettings.vSyncCount = Mathf.Min(PlayerPrefs.GetInt("isOpenVsync", 0), 1);

			// language: saved value, else Chinese for zh system languages, English otherwise
			int lang = PlayerPrefs.GetInt("GameLanguageType", 0);
			if (lang == 0)
			{
				SystemLanguage sl = Application.systemLanguage;
				lang = (sl == SystemLanguage.Chinese || sl == SystemLanguage.ChineseSimplified || sl == SystemLanguage.ChineseTraditional) ? 1 : 2;
			}
			CurLanguage = (LanguageType)lang;
			isOpenVoice = PlayerPrefs.GetInt("isOpenVoice", 1) == 1;

			// Anti-tamper: on desktop, if the game folder contains the launcher "开始游戏.exe" the game logs and kills itself after a delay.
			if (Application.platform != RuntimePlatform.WindowsEditor && Application.platform != RuntimePlatform.OSXEditor)
			{
				var dir = new System.IO.DirectoryInfo(Application.dataPath + "/../");
				if (dir.Exists)
				{
					foreach (var f in dir.GetFiles())
					{
						if (f.Name == "开始游戏.exe")
						{
							Log.Error("fffff");
							m_CoroutineManager.CallDelay(KillDelay, () => Process.GetCurrentProcess().Kill());
							return;
						}
					}
				}
			}
		}
		private const float KillDelay = 5f; // TODO verify (static float in binary)

		private void OnCheatingDetected()
		{
			// TODO: body not extracted (small); see decomp. Probably logs/quits.
		}

		private void CheckDeviceQuality()
		{
			int q = PlayerPrefs.GetInt("QualityLevel", -1);
			QualityLevel = (DevicePerformanceLevel)((uint)q < 4 ? q : 2);
		}

		private void Start()
		{
			int q = PlayerPrefs.GetInt("QualityLevel", -1);
			QualityLevel = (DevicePerformanceLevel)((uint)q > 3 ? 2 : q);
			AppDomain.CurrentDomain.UnhandledException += (sender, e) => Log.Error(e.ExceptionObject.ToString());

			if (isOpenOnLineEmailBug)
			{
				_sendEamilSystem = new SendEamilSystem();
				_sendEamilSystem.Init();
			}
			if (isOpenNetTimeCheck)
				new GameObject("NetComponent").AddComponent<NetTimeComponent>();

			Application.targetFrameRate = 100;

			m_MessageManager = _InitializeManager<MessageManager>();
			m_CoroutineManager = _InitializeManager<CoroutineManager>();
			m_TimerManager = _InitializeManager<TimerManager>();
			m_SceneManager = _InitializeManager<SceneManager>();
			m_AssetBundleManager = _InitializeManager<AssetBundleManager>();
			m_HotUpdateManager = _InitializeManager<HotUpdateManager>();
			m_UIManager = _InitializeManager<UIManager>();
			m_DataManager = _InitializeManager<DataManager>();
			m_ResourceManager = _InitializeManager<ResManager>();
			m_CameraManager = _InitializeManager<CameraManager>();
			m_PlayerManager = _InitializeManager<PlayerManager>();
			m_InputManager = _InitializeManager<InputManager>();
			m_ResTools = new ResTools();
			m_AudioManager = _InitializeManager<AudioManager>();
			m_TaskManager = _InitializeManager<TaskManager>();
			m_KnapsackManager = _InitializeManager<knapsackManager>();
			m_PoolManager = _InitializeManager<PoolManager>();
			m_SaveManager = _InitializeManager<SaveManager>();
			m_GameTimeManager = _InitializeManager<GameTimeManager>();

			Init();
		}

		// each manager singleton: Instance property then .Init()
		private static T _InitializeManager<T>() where T : class, new()
		{
			// TODO verify: decompiled as: var inst = Singleton<T>.Instance; inst.Init(); return inst;
			var inst = Singleton<T>.Instance;
			(inst as IManager)?.Init();
			return inst;
		}
		private static void _DisposeManager<T>(ref T manager) where T : class
		{
			(manager as IManager)?.Dispose(); // vcall slot 0x190
			manager = null;
		}

		private async void Init()
		{
			await LoadRes();
			if (CurVersion == VersionEnum.Version1 || CurVersion == VersionEnum.Version2) // decompiled: value 1 or 2
			{
				// show login panel
				var login = GameObject.Find("LoginPanel");
				m_UIManager.loginPanelObj = login; // UIManager field at +0x28
				login.SetActive(false);
				m_UIManager.ShowPanel((PanelType)0x10, false, Array.Empty<string>());
			}
		}

		private ETTask LoadRes()
		{
			// TODO: not reconstructed (async state machine <LoadRes>d__52). Loads game resources (config tables, Addressables).
			throw new NotImplementedException("GameManager.LoadRes: see out/clean/GameManager.txt");
		}

		public void LoginGame(UnityAction action)
		{
			noviceguide = true;
			if (testVersion == TestVersion.Test2) action = null; // decompiled: testVersion == 2 clears callback
			m_UIManager.ShowPanel((PanelType)0x46, false, Array.Empty<string>());
			m_CoroutineManager.CallDelay(LoginDelay, () => DelayLoadGame(action));
		}
		private const float LoginDelay = 0.5f; // TODO verify (static float)

		private void DelayLoadGame(UnityAction action)
		{
			// TODO: large async method (<DelayLoadGame>d__54, ~750 lines): loads save/day data, scenes, shows panels, then invokes action.
			throw new NotImplementedException("GameManager.DelayLoadGame: see out/clean/GameManager.txt");
		}

		private void LoadDayAction()
		{
			// Partial: hides BUS_ANI, switches ambience, shows panel 0x18, checks phone-call config for the day,
			// then shows panel 7 or exits the stall trigger and shows panel 0x5e. TODO full branches.
			var bus = GameObject.Find("BUS_ANI");
			if (bus != null) bus.SetActive(false);
			Instance.m_AudioManager.EnvirSwitch = true;
			Instance.m_UIManager.ShowPanel((PanelType)0x18, false, Array.Empty<string>());
			// ... TODO
		}

		private void Update()
		{
			if (m_TimerManager != null) m_TimerManager.Update();
			if (m_MessageManager != null) m_MessageManager.Update();
			if (m_CameraManager != null) m_CameraManager.Update();
			if (m_PlayerManager != null) m_PlayerManager.Update();
			if (m_InputManager != null) m_InputManager.Update();
			if (m_SceneManager != null) m_SceneManager.Update();
			if (isOpenOnLineEmailBug && _sendEamilSystem != null) _sendEamilSystem.UpdateData();
			TimeAsyncUtil.Inst.Update();
		}

		private void OnDestroy()
		{
			_DisposeManager(ref m_CoroutineManager);
			_DisposeManager(ref m_AssetBundleManager);
			_DisposeManager(ref m_SceneManager);
			_DisposeManager(ref m_HotUpdateManager);
			_DisposeManager(ref m_UIManager);
			_DisposeManager(ref m_ResourceManager);
			_DisposeManager(ref m_CameraManager);
			_DisposeManager(ref m_PlayerManager);
			_DisposeManager(ref m_InputManager);
			_DisposeManager(ref m_TimerManager);
			// TODO remaining managers (message, audio, task, knapsack, pool, save, gametime) – same pattern, order per decomp
		}

		public void Release()
		{
			// Partial. TODO tail of method.
			Instance.m_TimerManager.Clear();
			Instance.m_UIManager.UnloadPanel((PanelType)0x13);
			Instance.m_PlayerManager.attitudeSystem.Release();
			Instance.m_PlayerManager.Release();
			Camera cam = Camera.main;
			if (cam != null)
			{
				var listener = cam.GetComponent<AudioListener>();
				if (listener != null) listener.enabled = true;
			}
			GameTimeManager.Instance.ResetFlags();
			Instance.m_KnapsackManager.ClearLists();
			Instance.m_SceneManager.Release();
			Instance.m_TaskManager.Release();
			Instance.m_ResTools.Release();
		}

		public knapsackManager GetKnapsackManager() { return m_KnapsackManager; }
		public SaveManager GetSaveManager() { return m_SaveManager; }
		public PoolManager GetPoolManager() { return m_PoolManager; }
		public ResTools GetResTools() { return m_ResTools; }
		public TaskManager GetTaskManager() { return m_TaskManager; }
		public PlayerManager GetPlayerManager() { return m_PlayerManager; }
		public CameraManager GetCameraManager() { return m_CameraManager; }
		public ResManager GetResourceManager() { return m_ResourceManager; }
		public DataManager GetDataManager() { return m_DataManager; }
		public AudioManager GetAudioManager() { return m_AudioManager; }
		public MessageManager GetMessageManager() { return m_MessageManager; }
		public CoroutineManager GetCoroutineManager() { return m_CoroutineManager; }
		public TimerManager GetTimerManager() { return m_TimerManager; }
		public AssetBundleManager GetAssetBundleManager() { return m_AssetBundleManager; }
		public HotUpdateManager GetHotUpdateManager() { return m_HotUpdateManager; }
		public UIManager GetUIManager() { return m_UIManager; }
		public SceneManager GetSceneManager() { return m_SceneManager; }
	}
}
