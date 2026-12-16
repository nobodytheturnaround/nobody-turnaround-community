using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public partial class DANCEGameManager : MonoBehaviour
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

	internal float score;

	internal float factor;

	internal int obf5_1;

	[HideInInspector]
	public int successCount;

	internal SquareDanceData data;

	internal bool enable;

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

	internal float cutTime;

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

	internal ExitButtonCtrl ExitBtnCtrl;

	internal bool ESC;

	[HideInInspector]
	public int level;

	internal bool isSet;

	internal int obf3_2;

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

	internal void Awake()
	{
		// AUTOGEN DANCEGameManager.Awake
		DANCEGameManager.SP = this;
		return;
		// END-AUTOGEN
	}

	public void AddCombo(float f)
	{
	}

	public void ClearCombo()
	{
	}

	public bool ComboPerfect(float len)
	{
		// AUTOGEN DANCEGameManager.ComboPerfect
		float b = default;
		bool bVar1 = default;
		SquareDanceData pSVar2 = default;
		float time = default;
		pSVar2 = this.Data;
		if (pSVar2 != null) {
			b = (float)(pSVar2.SDPerfect);
			pSVar2 = this.Data;
			if (pSVar2 != null) {
				time = (float)(pSVar2.SDPerfectCut);
				bVar1 = Cv.B(RZInsert.IsEqual(len, b, time));
				return bVar1;
			}
		}
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public bool ComboEarly(float len)
	{
		// AUTOGEN DANCEGameManager.ComboEarly
		float b = default;
		bool bVar1 = default;
		SquareDanceData pSVar2 = default;
		float time = default;
		pSVar2 = this.Data;
		if (pSVar2 != null) {
			b = (float)(pSVar2.SDEarly);
			pSVar2 = this.Data;
			if (pSVar2 != null) {
				time = (float)(pSVar2.SDEarlyCut);
				bVar1 = Cv.B(RZInsert.IsEqual(len, b, time));
				return bVar1;
			}
		}
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public bool ComboLate(float len)
	{
		// AUTOGEN DANCEGameManager.ComboLate
		float b = default;
		bool bVar1 = default;
		SquareDanceData pSVar2 = default;
		float time = default;
		pSVar2 = this.Data;
		if (pSVar2 != null) {
			b = (float)(pSVar2.SDLate);
			pSVar2 = this.Data;
			if (pSVar2 != null) {
				time = (float)(pSVar2.SDLateCut);
				bVar1 = Cv.B(RZInsert.IsEqual(len, b, time));
				return bVar1;
			}
		}
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal void SetEnable(bool isTrue)
	{
		// AUTOGEN DANCEGameManager.SetEnable
		this.enable = isTrue;
		return;
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	internal void DelayStart()
	{
	}

	internal void ShowFirstCountdown()
	{
		// AUTOGEN DANCEGameManager.ShowFirstCountdown
		UnityEngine.GameObject lVar5 = default;
		SquareDanceUIPanel pSVar1 = default;
		SquareDacneOperatingUI pSVar2 = default;
		UnityEngine.Transform pUVar3 = default;
		pSVar1 = this.UIPanel;
		if ((pSVar1 != null) && (Comma.Seq(pSVar2 = pSVar1.OperatingUI, pSVar2 != null))) {
			lVar5 = pSVar2.gameObject;
			if (lVar5 != null) {
				lVar5.SetActive(false);
				pSVar1 = this.UIPanel;
				if ((pSVar1 != null) && (Comma.Seq(pUVar3 = pSVar1.STARTTRANS, pUVar3 != null))) {
					lVar5 = pUVar3.gameObject;
					if (lVar5 != null) {
						lVar5.SetActive(true);
						pSVar1 = this.UIPanel;
						if (pSVar1 != null) {
							pSVar1.FirstCountdown(this.delayTime);
							return;
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void GameStart()
	{
	}

	internal void Update()
	{
		// AUTOGEN DANCEGameManager.Update
		bool cVar1 = default;
		if ((this.enable != false) && (this.ESC == false)) {
			cVar1 = Cv.B(UnityEngine.Input.GetKeyDown((UnityEngine.KeyCode)(KeyCode)0x1b));
			if (cVar1) {
				this.ClickQuitButton();
				return;
			}
		}
		return;
		// END-AUTOGEN
	}

	public void CallNoticeGameEscape(params object[] pars)
	{
	}

	internal void OnStop()
	{
	}

	internal void OnContinue()
	{
	}

	public void SaveData()
	{
	}

	public void ShowKeyLight(int cnt)
	{
		// AUTOGEN DANCEGameManager.ShowKeyLight
		SquareDanceUIPanel __this_00 = default;
		__this_00 = this.UIPanel;
		__this_00.ShowLightKeyCode(cnt);
		return;
		// END-AUTOGEN
	}

	public void HideKeyLight()
	{
		// AUTOGEN DANCEGameManager.HideKeyLight
		SquareDanceUIPanel __this_00 = default;
		__this_00 = this.UIPanel;
		__this_00.ShowDarkKeyCode();
		return;
		// END-AUTOGEN
	}

	public void ShowKeyCodeUIPanel(DANCEKeyCode[] codes)
	{
		// AUTOGEN DANCEGameManager.ShowKeyCodeUIPanel
		SquareDanceUIPanel pSVar1 = default;
		pSVar1 = this.UIPanel;
		if (pSVar1 != null) {
			pSVar1.HideKetCode();
			pSVar1 = this.UIPanel;
			if (pSVar1 != null) {
				pSVar1.ShowKeyCodePanel(codes);
				return;
			}
		}
		// END-AUTOGEN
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

	internal void SmallOverAction()
	{
	}

	internal void ClickQuitButton()
	{
	}

	internal void GameContinue()
	{
	}

	public int GetEmo()
	{
		// AUTOGEN DANCEGameManager.GetEmo
		float fVar1 = default;
		float fVar2 = default;
		DANCECntroller pDVar3 = default;
		pDVar3 = this.danceCtrl;
		if (pDVar3.level < this.Sum) {
			if (this.score <= 0.0f) {
				return 0;
			}
		} else
		if (this.score <= 0.0f) {
			return 1;
		}
		fVar1 = (float)(this.score);
		if (fVar1 <= this.level1score) {
			return 5;
		}
		fVar2 = (float)(this.level2score);
		if (fVar1 <= fVar2) {
			return 10;
		}
		if (fVar1 <= fVar2) {
			return 0;
		}
		return 0xf;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public void GameOver()
	{
	}

	public DANCEGameManager()
	{
	}

	internal void _003CStart_003Eb__54_0()
	{
	}

	internal void _003CGameOver_003Eb__80_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Start_b__54_0()
	{
	}

	internal void _GameOver_b__80_0()
	{
	}

	// LAMBDAGEN-END

}
