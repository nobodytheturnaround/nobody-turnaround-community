using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ET;
using UnityEngine;
using UnityEngine.Events;

namespace FrameWork
{
	public class GameManager : MonoBehaviour
	{






		public static GameManager Instance;

		[HideInInspector]
		public VersionEnum CurVersion;

		[HideInInspector]
		public bool noviceguide;

		[HideInInspector]
		public bool isstartReflush;

		[HideInInspector]
		public bool isCheckDistance;

		public TestVersion testVersion;

		public bool isGM;

		public bool isShowSaveData;

		public bool isShowLog;

		public string CurVersionStr;

		[SerializeField]
		internal bool isOpenOnLineEmailBug;

		public bool isOpenNetTimeCheck;

		public bool isOutGoingVersion;

		public bool isRecordGameData;

		[HideInInspector]
		public int Year;

		[HideInInspector]
		public int Month;

		[HideInInspector]
		public int Day;

		[HideInInspector]
		public int StroyID;

		public LanguageType CurLanguage;

		[HideInInspector]
		public bool isOpenVoice;

		[HideInInspector]
		public bool isSteamInit;

		internal bool isQuitApplicion;

		internal SendEamilSystem _sendEamilSystem;

		internal DevicePerformanceLevel _qualityLevel;

		internal MessageManager m_MessageManager;

		internal CoroutineManager m_CoroutineManager;

		internal TimerManager m_TimerManager;

		internal SceneManager m_SceneManager;

		internal AssetBundleManager m_AssetBundleManager;

		internal HotUpdateManager m_HotUpdateManager;

		internal UIManager m_UIManager;

		internal DataManager m_DataManager;

		internal ResManager m_ResourceManager;

		internal CameraManager m_CameraManager;

		internal PlayerManager m_PlayerManager;

		internal InputManager m_InputManager;

		internal ResTools m_ResTools;

		internal AudioManager m_AudioManager;

		internal TaskManager m_TaskManager;

		internal knapsackManager m_KnapsackManager;

		internal PoolManager m_PoolManager;

		internal SaveManager m_SaveManager;

		internal GameTimeManager m_GameTimeManager;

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
				ssao.enabled = _qualityLevel != DevicePerformanceLevel.Low;
			}
		}

		public void Awake()
		{
			isSteamInit = true;
			Instance = this;
			isQuitApplicion = false;
			Log.isShow = isShowLog;
			UnityEngine.Object.DontDestroyOnLoad(gameObject);
			if (DetectorsInst.Inst != null)
				DetectorsInst.Inst.detectionEvent.AddListener(OnCheatingDetected);
			InitSomeSetting();
		}

		internal void InitSomeSetting()
		{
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
				if (aspect > 16f / 9f || aspect < 4f / 3f)
					w = Mathf.Min((int)(cur.height * (16f / 9f)), cur.width);
			}
			Screen.SetResolution(w, h, fullscreenFlag == 0);
			QualitySettings.vSyncCount = Mathf.Min(PlayerPrefs.GetInt("isOpenVsync", 0), 1);

			int lang = PlayerPrefs.GetInt("GameLanguageType", 0);
			if (lang == 0)
			{
				SystemLanguage sl = Application.systemLanguage;
				lang = (sl == SystemLanguage.Chinese || sl == SystemLanguage.ChineseSimplified || sl == SystemLanguage.ChineseTraditional) ? 1 : 2;
			}
			CurLanguage = (LanguageType)lang;
			isOpenVoice = PlayerPrefs.GetInt("isOpenVoice", 1) == 1;
			// NOTE: the original also contained an anti-tamper check that killed the process when a
			// launcher exe was found next to the game. It is intentionally not reproduced.
		}

		internal void OnCheatingDetected()
		{
			// Original body not recovered (anti-cheat callback). Intentionally a no-op.
		}

		internal void CheckDeviceQuality()
		{
			int q = PlayerPrefs.GetInt("QualityLevel", -1);
			QualityLevel = (DevicePerformanceLevel)((uint)q < 3 ? q : 2);
		}

		internal void Start()
		{
			int q = PlayerPrefs.GetInt("QualityLevel", -1);
			QualityLevel = (DevicePerformanceLevel)((uint)q > 2 ? 2 : q);
			AppDomain.CurrentDomain.UnhandledException += (sender, e) => Log.Error(e.ExceptionObject.ToString());

			if (isOpenOnLineEmailBug)
			{
				_sendEamilSystem = new SendEamilSystem();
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

		internal async void Init()
		{
			await LoadRes();
			if (testVersion == TestVersion.realgame || testVersion == TestVersion.Development)
				m_UIManager.Init();
		}

		internal async ETTask LoadRes()
		{
			await TimeAsyncUtil.Inst.WaitAsync(1f);
			await m_DataManager.PreLoadAllConfig();
			PlayerConf pc = m_PlayerManager.PlayerConf;
			if (pc == null)
			{
				pc = new PlayerConf();
				m_PlayerManager.PlayerConf = pc;
			}
			GameTimeManager.Instance.PlayerConf = pc;
			m_SaveManager.ReadGameBase();
			await m_AudioManager.PreLoadAudio(new string[] { "UI_Back", "UI_Click", "UI_DialogPanelOpen", "UI_Photo", "UI_PhoneOpen" });
			m_AudioManager.musicVolum = PlayerPrefs.GetFloat("MusicVolume", 1f);
			m_AudioManager.soundVolum = PlayerPrefs.GetFloat("SoundVolume", 1f);
			if (testVersion == TestVersion.realgame || testVersion == TestVersion.Development)
				await m_UIManager.PreLoadPanel();
		}

		public void LoginGame(UnityAction action = default)
		{
			noviceguide = true;
			if (testVersion == TestVersion.Development)
				action = null;
			m_UIManager.ShowPanel(PanelName.SceneLoading, false, Array.Empty<object>());
			m_CoroutineManager.CallDelay(0.5f, () => DelayLoadGame(action));
		}

		internal void DisplayProgress(float v)
		{
			m_MessageManager.DelayDispatchMessage(LocalMsgID.UILoadingChange, v);
		}

		internal async void DelayLoadGame(UnityAction action = default)
		{
			m_AudioManager.SetEnvirAudio();
			Instance.m_AudioManager.EnvirSwitch = false;
			await m_SceneManager.LoadSceneConfData();
			DisplayProgress(0.5f);
			await Instance.m_UIManager.LoadPanel(PanelName.GameMainPanel, false, null, false);
			m_PlayerManager.GetPlayerDataSystem.InitData();
			m_TaskManager.InitTaskInfo();
			await m_PlayerManager.LoadPlayer();
			DisplayProgress(0.6f);
			if (Instance.testVersion == TestVersion.realgame && Instance.m_PlayerManager.PlayerConf.Days == 1 && Instance.StroyID == 1)
				Instance.m_TaskManager.AddTaskToList("100");
			m_KnapsackManager.InitKanpsackData();
			await m_PoolManager.InitPoolManager();
			await m_SceneManager.LoadStallNode();
			DisplayProgress(0.7f);
			Camera main = Camera.main;
			if (main != null)
			{
				AudioListener al = main.GetComponent<AudioListener>();
				if (al != null) al.enabled = false;
			}
			m_CameraManager.OnInitCamera(action != null);
			await new WaitForSeconds(0.3f);
			DisplayProgress(1f);
			await new WaitForSeconds(1f);
			Instance.m_MessageManager.DelayDispatchMessage(LocalMsgID.NoticeBagWightChange);
			TrafficFlowSystem.Instance.NoticeStartTrafficFlow();
			PlayerConf conf = Instance.m_PlayerManager.PlayerConf;
			int story = Instance.StroyID;
			if (!conf.isOneDaySave[story - 1])
			{
				if (testVersion != TestVersion.Development && story == 1)
				{
					Instance.m_UIManager.PopPanel();
					Instance.m_UIManager.ShowPanel(PanelName.ChatPanel, false, Array.Empty<object>());
					return;
				}
			}
			if (Instance.m_PlayerManager.PlayerConf.Days == 1)
			{
				GameObject bus = GameObject.Find("BUS_ANI");
				if (bus != null) bus.GetComponent<Animator>().enabled = false;
				if (Instance.StroyID == 4 || Instance.StroyID == 5)
				{
					Instance.m_UIManager.ShowPanel((PanelName)0xdb, false, Array.Empty<object>());
				}
				else
				{
					Instance.m_AudioManager.PlaySound("UI_BusStop");
					Instance.m_AudioManager.EnvirSwitch = true;
					UnityAction startBus = () => BusStartSequence(bus);
					Instance.m_UIManager.ShowTopUI(PanelName.TransitionPanel, false,
						1, startBus, LanguageTools.Inst.GetLanguage("第{0}天", 1));
				}
			}
			else
			{
				Instance.m_UIManager.PopPanel();
				LoadDayAction();
			}
		}

		// <DelayLoadGame>b__0 (async void closure): the bus-arrival intro.
		internal async void BusStartSequence(GameObject busobj)
		{
			Instance.m_UIManager.PopPanel();
			Instance.m_UIManager.ShowPanel(PanelName.BlankPanel, false, Array.Empty<object>());
			await TimeAsyncUtil.Inst.WaitAsync(1.1f);
			Instance.m_AudioManager.PlaySound("UI_BusStart");
			busobj.GetComponent<Animator>().enabled = true;
			await TimeAsyncUtil.Inst.WaitAsync(2f);
			Instance.m_UIManager.ShowPanel(PanelName.GameMainPanel, false, Array.Empty<object>());
			PlayerManager pm = Instance.m_PlayerManager;
			PhoneConf phone = pm.GetPlayerDataSystem.CheckCallPhoneConf(pm.PlayerConf.Days, 0, false);
			if (phone != null)
			{
				Instance.m_UIManager.ShowPanel(PanelName.TriggerPhoneChatPanel, false, phone);
				return;
			}
			await TimeAsyncUtil.Inst.WaitAsync(13f);
			if (busobj != null)
				busobj.GetComponent<Animator>().enabled = false;
		}

		internal void LoadDayAction()
		{
			GameObject bus = GameObject.Find("BUS_ANI");
			if (bus == null) return;
			bus.GetComponent<Animator>().enabled = false;
			Instance.m_AudioManager.EnvirSwitch = true;
			Instance.m_UIManager.ShowPanel(PanelName.BlankPanel, false, Array.Empty<object>());
			PlayerManager pm = Instance.m_PlayerManager;
			PhoneConf phone = pm.GetPlayerDataSystem.CheckCallPhoneConf(pm.PlayerConf.Days, 0, false);
			if (phone == null)
			{
				Instance.m_UIManager.ShowPanel(PanelName.GameMainPanel, false, Array.Empty<object>());
			}
			else
			{
				Instance.m_SceneManager.ExitStallTrigger();
				Instance.m_UIManager.ShowPanel(PanelName.TriggerPhoneChatPanel, false, phone, 1);
			}
		}

		internal void Update()
		{
			if (m_TimerManager == null) return;
			m_TimerManager.Update();
			m_MessageManager.Update();
			m_CameraManager.Update();
			m_PlayerManager.Update();
			m_InputManager.Update();
			m_SceneManager.Update();
			if (isOpenOnLineEmailBug && _sendEamilSystem != null)
				_sendEamilSystem.UpdateData();
			TimeAsyncUtil.Inst.Update();
		}

		internal void OnDestroy()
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
			_DisposeManager(ref m_MessageManager);
			_DisposeManager(ref m_AudioManager);
			_DisposeManager(ref m_TaskManager);
			_DisposeManager(ref m_KnapsackManager);
			_DisposeManager(ref m_PoolManager);
			_DisposeManager(ref m_SaveManager);
			_DisposeManager(ref m_GameTimeManager);
		}

		public void Release()
		{
			Instance.m_TimerManager.Clear(false);
			Instance.m_UIManager.UnloadPanel((PanelName)0x13);
			Instance.m_PlayerManager.GetattitudeSystem.Release();
			Instance.m_PlayerManager.Release();
			Camera cam = Camera.main;
			if (cam != null)
			{
				AudioListener al = cam.GetComponent<AudioListener>();
				if (al != null) al.enabled = true;
			}
			GameTimeManager gt = GameTimeManager.Instance;
			gt._isEnterLateAtNight = false;
			gt.isCheckNinePhoneStory = false;
			gt._isEnterNightEvents = false;
			gt.EnterNightEventSeconds = 0;
			gt.isJumpOneDay = false;
			knapsackManager kn = Instance.m_KnapsackManager;
			kn.holdItemGarbageList.Clear();
			kn.holdItemList.Clear();
			Instance.m_SceneManager.Release();
			Instance.m_TaskManager.Release();
			Instance.m_ResTools.Release();
			Instance.m_UIManager.GetPanel<GameMainPanel>(PanelName.GameMainPanel).Release();
			Instance.m_CoroutineManager.StopAllCoroutine();
			Instance.m_UIManager.CloseTopUI((PanelName)0x1a);
			Instance.m_UIManager.ResetCachedTopUI();
			Instance.m_UIManager.UnloadPanel((PanelName)0x51);
			Instance.m_UIManager.UnloadPanel((PanelName)0x72);
			Instance.m_UIManager.UnloadPanel((PanelName)0x2f);
			Instance.m_UIManager.UnloadPanel((PanelName)0x7c);
			Instance.m_UIManager.UnloadPanel(PanelName.GameMainPanel);
			Instance.m_UIManager.LoadPanel((PanelName)0x51, false, null, false);
			Instance.m_SaveManager.basedata = null;
			Instance.m_SaveManager.ReadGameOtherData();
			DialogHelp.ReleaseNPCConfigHandle();
			Resources.UnloadUnusedAssets();
			GC.Collect();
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

		internal static T _InitializeManager<T>() where T : BaseManager, new()
		{
			T t = new T();
			t.Initialize();
			return t;
		}

		internal static void _DisposeManager<T>(ref T pManager) where T : BaseManager
		{
			if (pManager != null)
			{
				pManager.Dispose();
				pManager = null;
			}
		}
	}
}
