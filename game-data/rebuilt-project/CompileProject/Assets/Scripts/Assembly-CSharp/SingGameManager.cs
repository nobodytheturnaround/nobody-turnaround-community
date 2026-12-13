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

	internal bool _IsEnable;

	[HideInInspector]
	public int ID;

	public List<SingName> Sings;

	public SingName singID;

	[HideInInspector]
	public SingFilePath[] filesPath;

	public string[] SingNames;

	[HideInInspector]
	public float gameTime;

	internal float startTime;

	public IntObj[] idObjs;

	internal object SingData__BackingField;

	[HideInInspector]
	public SingDataTime StartTime;

	[HideInInspector]
	public SingDataTime EndTime;

	[HideInInspector]
	public Dictionary<int, List<SingLrcData>> LrcDataDic;

	internal List<SingLrcData> LrcData;

	internal Dictionary<SingDataTime, SingSpectrum> dataSpectrums;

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

	internal int count;

	[HideInInspector]
	public bool IsSing;

	internal List<float> Score;

	public Animator cameraAim;

	[HideInInspector]
	public Dictionary<int, AsyncOperationHandle<AudioClip>> yuanchangKeyValuePairs;

	[HideInInspector]
	public Dictionary<int, AsyncOperationHandle<AudioClip>> banzouKeyValuePairs;

	internal float length;

	public bool IsEsc;

	internal bool IsLrcShow;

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
			// AUTOGEN SingGameManager.get_NowTime
			return this.gameTime - this.startTime;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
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

	internal void Awake()
	{
		// AUTOGEN SingGameManager.Awake
		SingGameManager.SP = this;
		return;
		// END-AUTOGEN
	}

	public void OnDestroy()
	{
		// AUTOGEN SingGameManager.OnDestroy
		SingGameManager.SP = null;
		return;
		// END-AUTOGEN
	}

	internal void SetEnable(bool enable)
	{
	}

	public bool AllowAudio(int _singID)
	{
		return default;
	}

	internal float SetFloat(float number)
	{
		return default;
	}

	internal float GetAveScore()
	{
		return default;
	}

	public void ShowNowFloat(float number)
	{
	}

	internal void Start()
	{
	}

	internal void OnInit()
	{
	}

	public void StartSingASong(int _singID, bool isRe = false, bool isOriginal = false)
	{
	}

	public void SetSing(bool IsRe)
	{
	}

	internal Task<bool> LoadData()
	{
		return null;
	}

	internal void SetMusicTrans(bool isShow)
	{
	}

	internal void InitTime(bool isRe)
	{
	}

	internal void OnSettlement()
	{
	}

	internal bool F1IsEuqls(float num1, float num2)
	{
		return default;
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

	internal void OnClickEsc()
	{
	}

	internal void ResetEsc()
	{
		// AUTOGEN SingGameManager.ResetEsc
		this.IsEsc = false;
		return;
		// END-AUTOGEN
	}

	internal void obf9_2()
	{
	}

	internal void GoBack()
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

	public SingGameManager()
	{
	}

	internal void _003CStart_003Eb__47_0()
	{
	}

	internal void _003CSingLoading_003Eb__63_0()
	{
	}

	internal void _003CGameOver_003Eb__68_0()
	{
	}
}
