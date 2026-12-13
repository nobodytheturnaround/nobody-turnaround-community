using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Threading.Tasks;
using SmallGame;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public class SingGameManager : MonoBehaviour
{
	[Serializable]
	public struct IntObj
	{
		public int id;

		public GameObject obj;
	}




	public static SingGameManager SP;

	public AsyncOperationHandle<GameObject> SmallGamehandler;

	private bool _IsEnable;

	[HideInInspector]
	public int ID;

	public List<SingName> Sings;

	public SingName singID;

	[HideInInspector]
	public SingFilePath[] filesPath;

	public string[] SingNames;

	[HideInInspector]
	public float gameTime;

	private float startTime;

	public IntObj[] idObjs;

	private object SingData__BackingField;

	[HideInInspector]
	public SingDataTime StartTime;

	[HideInInspector]
	public SingDataTime EndTime;

	[HideInInspector]
	public Dictionary<int, List<SingLrcData>> LrcDataDic;

	private List<SingLrcData> LrcData;

	private Dictionary<SingDataTime, SingSpectrum> dataSpectrums;

	[HideInInspector]
	public List<LyricsSpectrum> WordSpectrums;

	[HideInInspector]
	public SingAudioRecording RecordingCtrl;

	[HideInInspector]
	public SingGameUIPanel UIPanel;

	public Transform BanZouTrans;

	public Transform YuanChangTrans;

	public Transform HuiFangTrans;

	public Transform MusicTrans;

	private int count;

	[HideInInspector]
	public bool IsSing;

	private List<float> Score;

	public Animator cameraAim;

	[HideInInspector]
	public Dictionary<int, AsyncOperationHandle<AudioClip>> yuanchangKeyValuePairs;

	[HideInInspector]
	public Dictionary<int, AsyncOperationHandle<AudioClip>> banzouKeyValuePairs;

	private float length;

	public bool IsEsc;

	private bool IsLrcShow;

	public bool IsEnable
	{
		get
		{
			return default;
		}
	}

	public SingDataTime SongTime
	{
		get
		{
			return default;
		}
	}

	public SingASongData sasData
	{
		get
		{
			return null;
		}
	}

	public float NowTime
	{
		get
		{
			return default;
		}
	}

	public object SingData
	{
		get
		{
			return null;
		}
		internal set
		{
		}
	}

	private void Awake()
	{
	}

	public void OnDestroy()
	{
	}

	private void SetEnable(bool enable)
	{
	}

	public bool AllowAudio(int _singID)
	{
		return default;
	}

	private float SetFloat(float number)
	{
		return default;
	}

	private float GetAveScore()
	{
		return default;
	}

	public void ShowNowFloat(float number)
	{
	}

	private void Start()
	{
	}

	private void OnInit()
	{
	}

	public void StartSingASong(int _singID, bool isRe = false, bool isOriginal = false)
	{
	}

	public void SetSing(bool IsRe)
	{
	}

	private Task<bool> LoadData()
	{
		return null;
	}

	private void SetMusicTrans(bool isShow)
	{
	}

	private void InitTime(bool isRe)
	{
	}

	private void OnSettlement()
	{
	}

	private bool F1IsEuqls(float num1, float num2)
	{
		return default;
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

	private void OnClickEsc()
	{
	}

	private void ResetEsc()
	{
	}

	private void obf9_2()
	{
	}

	private void GoBack()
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

	public SingGameManager()
	{
	}

	private void _003CStart_003Eb__47_0()
	{
	}

	private void _003CSingLoading_003Eb__63_0()
	{
	}

	private void _003CGameOver_003Eb__68_0()
	{
	}
}
