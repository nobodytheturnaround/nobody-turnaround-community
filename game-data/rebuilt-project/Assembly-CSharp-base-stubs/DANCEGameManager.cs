using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public class DANCEGameManager : MonoBehaviour
{
	[Serializable]
	public struct SongAndTime
	{
		public AudioClip audioClip;

		public float SetTime;

		public float DelayTime;
	}


	public static DANCEGameManager SP;

	public AsyncOperationHandle<GameObject> SmallGamehandler;

	private float score;

	private float factor;

	private int obf5_1;

	[HideInInspector]
	public int successCount;

	private SquareDanceData data;

	private bool enable;

	public Camera Camera;

	public Transform m_cameraTrans;

	public Transform[] CameraPosTrans;

	public Transform PlayerTrans;

	public Transform[] NPCTrans;

	public DANCECntroller danceCtrl;

	public SDPlayerController player;

	public Transform DAMATRANS;

	[HideInInspector]
	public SquareDanceUIPanel UIPanel;

	private float cutTime;

	public Light m_light;

	public FMColor m_fmcolor;

	public AudioClip ClickClip;

	public AudioClip MissClip;

	public AudioClip GoodClip;

	public AudioClip PerfectClip;

	public AudioSource audioSource;

	public AudioSource catcallAudio;

	public SongAndTime[] songAndTimes;

	public float setTime;

	public float delayTime;

	[HideInInspector]
	public int PrefectVal;

	[HideInInspector]
	public int GreatVal;

	[HideInInspector]
	public int ComboSumVal;

	[HideInInspector]
	public int MissVal;

	public EmotionAxis emotionState;

	public float level1score;

	public float level2score;

	public int Sum;

	private ExitButtonCtrl ExitBtnCtrl;

	private bool ESC;

	[HideInInspector]
	public int level;

	private bool isSet;

	private int obf3_2;

	public float Score
	{
		get
		{
			return default;
		}
	}

	public int Combo
	{
		get
		{
			return default;
		}
	}

	public SquareDanceData Data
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

	private void Awake()
	{
	}

	public void AddCombo(float f)
	{
	}

	public void ClearCombo()
	{
	}

	public bool ComboPerfect(float len)
	{
		return default;
	}

	public bool ComboEarly(float len)
	{
		return default;
	}

	public bool ComboLate(float len)
	{
		return default;
	}

	private void SetEnable(bool isTrue)
	{
	}

	private void Start()
	{
	}

	private void DelayStart()
	{
	}

	private void ShowFirstCountdown()
	{
	}

	public void GameStart()
	{
	}

	private void Update()
	{
	}

	public void CallNoticeGameEscape(params object[] pars)
	{
	}

	private void OnStop()
	{
	}

	private void OnContinue()
	{
	}

	public void SaveData()
	{
	}

	public void ShowKeyLight(int cnt)
	{
	}

	public void HideKeyLight()
	{
	}

	public void ShowKeyCodeUIPanel(DANCEKeyCode[] codes)
	{
	}

	public void StartTempo()
	{
	}

	public void HideTempo(float time)
	{
	}

	public void JudgeCombo()
	{
	}

	public void OnPlayCatcall()
	{
	}

	public void GameStop()
	{
	}

	public void ReleaseSmallGame()
	{
	}

	private void SmallOverAction()
	{
	}

	private void ClickQuitButton()
	{
	}

	private void GameContinue()
	{
	}

	public int GetEmo()
	{
		return default;
	}

	public void GameOver()
	{
	}

	public DANCEGameManager()
	{
	}

	private void _003CStart_003Eb__54_0()
	{
	}

	private void _003CGameOver_003Eb__80_0()
	{
	}
}
