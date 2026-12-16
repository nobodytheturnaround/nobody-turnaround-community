using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Threading.Tasks;
using SmallGame;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public partial class SingGameManager : MonoBehaviour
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
			// AUTOGEN SingGameManager.get_sasData
			SingASongData pSVar1 = default;
			int singID = default;
			singID = (int)(this.singID);
			pSVar1 = SingDataStorage.GetSingASongData(singID);
			return pSVar1;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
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
		// AUTOGEN SingGameManager.AllowAudio
		bool cVar1 = default;
		int iVar2 = default;
		UnityEngine.AudioClip pUVar4 = default;
		iVar2 = (int)(UnityEngine.Application.platform);
		if (iVar2 != 0) {
			iVar2 = (int)(UnityEngine.Application.platform);
			if ((long)iVar2 != 1) {
				pUVar4 = SingDataStorage.GetAudioClip(_singID);
				cVar1 = Cv.B((pUVar4 != null));
				return cVar1;
			}
		}
		return false;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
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

	// LAMBDAGEN-BEGIN
	internal void _Start_b__47_0()
	{
	}

	internal void _SingLoading_b__63_0()
	{
		// AUTOGEN SingGameManager._SingLoading_b__63_0
		SingGameUIPanel __this_00 = default;
		this._IsEnable = true;
		this.OnSettlement();
		__this_00 = this.UIPanel;
		__this_00.SetZDPanel(Cv.B(false));
		return;
		// END-AUTOGEN
	}

	internal void _GameOver_b__68_0()
	{
		// AUTOGEN SingGameManager._GameOver_b__68_0
		PlayerMoveController __this_00 = default;
		object lVar5 = default;
		FrameWork.GameManager pFVar1 = default;
		FrameWork.CameraManager pFVar2 = default;
		FrameWork.PlayerManager pFVar4 = default;
		UnityEngine.Transform pUVar3 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		if (((pFVar1 != null) && (Comma.Seq(pFVar2 = pFVar1.m_CameraManager, pFVar2 != null))) && (Comma.Seq(pUVar3 = pFVar2.Canvas, pUVar3 != null))) {
			lVar5 = pUVar3.Find("TopUI");
			if (!Cv.Z(((UnityEngine.Transform)lVar5))) {
				lVar5 = ((UnityEngine.Transform)lVar5).gameObject;
				if (!Cv.Z(((UnityEngine.GameObject)lVar5))) {
					((UnityEngine.GameObject)lVar5).SetActive(true);
					pFVar1 = FrameWork.GameManager.Instance;
					if ((pFVar1 != null) && (Comma.Seq(pFVar4 = pFVar1.m_PlayerManager, pFVar4 != null))) {
						pFVar4.SetDisAble(true);
						pFVar1 = FrameWork.GameManager.Instance;
						if ((pFVar1 != null) && ((Comma.Seq(pFVar4 = pFVar1.m_PlayerManager, pFVar4 != null && (Comma.Seq(__this_00 = pFVar4.PlayerMove, __this_00 != null)))))) {
							__this_00.SetPlayState((PlayerState)pFVar4._curState);
							this.SmallOverAction();
							return;
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
