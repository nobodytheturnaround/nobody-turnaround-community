using System.Collections.Generic;
using MemoryCheck;
using UnityEngine;

public partial class CARGameManager : SmallBaseManager
{
	public static CARGameManager SP;

	internal bool enable;

	internal MemoryInt count;

	internal float nowTime;

	[HideInInspector]
	public float gameTime;

	[HideInInspector]
	public int roll;

	[HideInInspector]
	internal int[] stateArray;

	public int[] moneyArray;

	[HideInInspector]
	internal int[] nowStateArr;

	[DisplayOnly]
	internal int state;

	public Transform ShuiGuan;

	public Transform ChuJiaoJi;

	public Transform MaoJin;

	public Transform PenQi;

	public Transform PaoGuang;

	internal List<Transform> ToolTrans;

	internal CarCleanerCom ChuJiaoCom;

	internal CarCleanerCom MaoJinCom;

	internal CarSpraypaintCom PenQiCom;

	[DisplayOnly]
	public CARSTATE State;

	public GameObject QXFollow;

	public GameObject CJFollow;

	public GameObject BQFollow;

	public Transform TipsParent;

	public AudioClip shuiGuanAudio;

	public AudioClip chuJiaoAudio;

	public AudioClip penQiAudio;

	public AudioClip maoJinAudio;

	public CARMainCamera carCamera;

	public Transform StartPos;

	public Transform EndPos;

	public Transform BQStartPos;

	public GameObject EffObj;

	public Transform EffPointTrans;

	public GameObject SKEffObj;

	public Transform SKEffPointTrans;

	public GameObject SPEffObj;

	public Transform SPEffPointTrans;

	public GameObject[] CARObj;

	public Transform CarPointTrans;

	public Camera m_camera;

	[HideInInspector]
	public RZCarCtrl carCtrl;

	[HideInInspector]
	public ParticleSystem WaterEff;

	[HideInInspector]
	public RZCarWashUIPanel UIPanel;

	[HideInInspector]
	public ParticleSystem StcikerEff;

	[HideInInspector]
	public ParticleSystem SprayPaintEff;

	internal float startTime;

	internal float curTime;

	[HideInInspector]
	public bool isClickTool;

	internal int obf2_1;

	[HideInInspector]
	public float FixedTimeStep;

	[HideInInspector]
	public int toolIndex;

	internal RZParticleSystemDestroyer WaterEffDes;

	internal RZParticleSystemDestroyer StcikerEffDes;

	internal RZParticleSystemDestroyer SprayPaintEffDes;

	[HideInInspector]
	public float mashmatLoss;

	[HideInInspector]
	public float stickermatLoss;

	public int achieveNumber;

	public bool isClick;

	public Transform audioCtrl;

	internal int tizhi;

	internal bool isNext;

	internal float nowtime;

	internal float ftime;

	[DisplayOnly]
	public bool IsWaterShow;

	internal bool IsStcikerShow;

	internal bool IsSprayPaintShow;

	public bool IsEnable
	{
		get
		{
			return default;
		}
	}

	public int Score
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
			// AUTOGEN CARGameManager.get_NowTime
			float fVar1 = default;
			float fVar4 = default;
			fVar1 = (float)(this.gameTime);
			fVar4 = (float)(((float)UnityEngine.Time.time));
			return (fVar1 - fVar4) + this.startTime + this.ftime;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public float BaseWages
	{
		get
		{
			return default;
		}
	}

	public float SumSpray
	{
		get
		{
			// AUTOGEN CARGameManager.get_SumSpray
			float fVar2 = default;
			float fVar3 = default;
			float fVar4 = default;
			RZCarCtrl pRVar1 = default;
			pRVar1 = this.carCtrl;
			if (pRVar1 != null) {
				fVar2 = (float)(pRVar1.SumSprayMat);
				pRVar1 = this.carCtrl;
				if (pRVar1 != null) {
					fVar3 = (float)(pRVar1.NowSprayMat);
					pRVar1 = this.carCtrl;
					if (pRVar1 != null) {
						fVar4 = (float)(pRVar1.SumSprayMat);
						return (fVar2 - fVar3) / fVar4;
					}
				}
			}
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public float SumWash
	{
		get
		{
			// AUTOGEN CARGameManager.get_SumWash
			float fVar2 = default;
			float fVar3 = default;
			float fVar4 = default;
			RZCarCtrl pRVar1 = default;
			pRVar1 = this.carCtrl;
			if (pRVar1 != null) {
				fVar2 = (float)(pRVar1.SumMat);
				pRVar1 = this.carCtrl;
				if (pRVar1 != null) {
					fVar3 = (float)(pRVar1.NowMat);
					pRVar1 = this.carCtrl;
					if (pRVar1 != null) {
						fVar4 = (float)(pRVar1.SumMat);
						return (fVar2 - fVar3) / fVar4;
					}
				}
			}
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public float SumSticker
	{
		get
		{
			return default;
		}
	}

	public CARSTATE NowState
	{
		get
		{
			return default;
		}
	}

	public int SetState
	{
		set
		{
		}
	}

	internal void Awake()
	{
		// AUTOGEN CARGameManager.Awake
		CARGameManager.SP = this;
		return;
		// END-AUTOGEN
	}

	public void OnDestroy()
	{
		// AUTOGEN CARGameManager.OnDestroy
		CARGameManager.SP = null;
		return;
		// END-AUTOGEN
	}

	public void SetEnable(bool isTrue)
	{
	}

	internal void InitStateArray()
	{
	}

	internal int[] Roll(int[] array, int roll)
	{
		return null;
	}

	internal void ShowTopUISmallGameSettlementTip()
	{
	}

	protected override void AddGameUI()
	{
	}

	internal void DelayStart()
	{
	}

	internal void ClickHelpButton()
	{
	}

	internal void ClickHelpGuideCloseButtn()
	{
	}

	internal void ClickGuideCloseButton()
	{
	}

	internal void GameStart()
	{
	}

	public void PlaySoundAudio(AudioClip audio)
	{
		// AUTOGEN CARGameManager.PlaySoundAudio
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySoundContent(audio, true);
		return;
		// END-AUTOGEN
	}

	public void StopSoundAudio()
	{
		// AUTOGEN CARGameManager.StopSoundAudio
		FrameWork.GameManager pFVar1 = default;
		UnityEngine.AudioSource pUVar3 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		pUVar3.Stop();
		return;
		// END-AUTOGEN
	}

	protected override void Start()
	{
	}

	internal void End()
	{
	}

	internal void AudioStop()
	{
		// AUTOGEN CARGameManager.AudioStop
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ToPause();
		return;
		// END-AUTOGEN
	}

	internal void AudioContinue()
	{
		// AUTOGEN CARGameManager.AudioContinue
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ToResume();
		return;
		// END-AUTOGEN
	}

	internal void InitToolTrans()
	{
		// AUTOGEN CARGameManager.InitToolTrans
		System.Collections.Generic.List<Transform> pSVar1 = default;
		pSVar1 = new System.Collections.Generic.List<Transform>();
		this.ToolTrans = pSVar1;
		if (pSVar1 != null) {
			pSVar1.Add(this.ShuiGuan);
			pSVar1 = this.ToolTrans;
			if (pSVar1 != null) {
				pSVar1.Add(this.ChuJiaoJi);
				pSVar1 = this.ToolTrans;
				if (pSVar1 != null) {
					pSVar1.Add(this.MaoJin);
					pSVar1 = this.ToolTrans;
					if (pSVar1 != null) {
						pSVar1.Add(this.PenQi);
						pSVar1 = this.ToolTrans;
						if (pSVar1 != null) {
							pSVar1.Add(this.PaoGuang);
							return;
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void CreateCar()
	{
	}

	public void HideTipFollow(RZCarCom carcom)
	{
		// AUTOGEN CARGameManager.HideTipFollow
		FrameWork.AudioManager __this_00 = default;
		bool cVar3 = default;
		UnityEngine.GameObject lVar5 = default;
		CarUIFollow pCVar1 = default;
		FrameWork.GameManager pFVar2 = default;
		if (carcom != null) {
			pCVar1 = carcom.follow;
			cVar3 = Cv.B((pCVar1 != null));
			if (!cVar3) {
				return;
			}
			pCVar1 = carcom.follow;
			carcom.follow = null;
			if (pCVar1 != null) {
				lVar5 = pCVar1.gameObject;
				if (lVar5 != null) {
					lVar5.SetActive(false);
					pFVar2 = FrameWork.GameManager.Instance;
					if ((pFVar2 != null) && (Comma.Seq(__this_00 = pFVar2.m_AudioManager, __this_00 != null))) {
						__this_00.PlaySound("Car_GanTanHao");
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void ClickQuitHideBall()
	{
	}

	internal void ClickQuitBtn()
	{
	}

	internal void ClickClose()
	{
		// AUTOGEN CARGameManager.ClickClose
		this.EffContinue();
		this.GameContinue();
		return;
		// END-AUTOGEN
	}

	internal void GameContinue()
	{
	}

	public void SceneStop()
	{
	}

	internal void Update()
	{
		// AUTOGEN CARGameManager.Update
		if (this.enable == false) {
			return;
		}
		this.Loading();
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	internal void OnWash()
	{
	}

	public void ChangeTool(CARSTATE nowstate, int index)
	{
	}

	internal void ShowTool(int index)
	{
	}

	internal void CurrentSprayPaint()
	{
		// AUTOGEN CARGameManager.CurrentSprayPaint
		RZCarCtrl __this_00 = default;
		CARMainCamera pCVar1 = default;
		CarSpraypaintCom pCVar2 = default;
		this.ShowTool(this.toolIndex);
		pCVar1 = this.carCamera;
		this.isNext = false;
		if (pCVar1 != null) {
			pCVar1.isSpray = true;
			__this_00 = this.carCtrl;
			this.State = (CARSTATE)(2);
			if (__this_00 != null) {
				__this_00.ShowCollider(__this_00.SprayComs);
				__this_00.HideCollider(__this_00.CarComs);
				__this_00.HideCollider(__this_00.StickerComs);
				__this_00.ShowTipsFollow(__this_00.TipsParentBQ);
				pCVar2 = this.PenQiCom;
				if (pCVar2 != null) {
					pCVar2.d_value = this.FixedTimeStep;
					pCVar2.carcom = null;
					pCVar2.sum_value = 0.0f;
					pCVar2.isUpdate = true;
					pCVar2.isCtrl = false;
					this.CreateSPEff();
					pCVar1 = this.carCamera;
					if (pCVar1 != null) {
						pCVar1.isSticker = false;
						pCVar1.isPaint = true;
						pCVar1.isWash = false;
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void CurrentSticker()
	{
	}

	internal void EffStop()
	{
		// AUTOGEN CARGameManager.EffStop
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.EffPointTrans;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(false);
				pUVar1 = this.SKEffPointTrans;
				if (pUVar1 != null) {
					lVar3 = pUVar1.gameObject;
					if (lVar3 != null) {
						lVar3.SetActive(false);
						pUVar1 = this.SPEffPointTrans;
						if (pUVar1 != null) {
							lVar3 = pUVar1.gameObject;
							if (lVar3 != null) {
								lVar3.SetActive(false);
								return;
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void EffContinue()
	{
		// AUTOGEN CARGameManager.EffContinue
		UnityEngine.GameObject lVar3 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.EffPointTrans;
		if (pUVar1 != null) {
			lVar3 = pUVar1.gameObject;
			if (lVar3 != null) {
				lVar3.SetActive(true);
				pUVar1 = this.SKEffPointTrans;
				if (pUVar1 != null) {
					lVar3 = pUVar1.gameObject;
					if (lVar3 != null) {
						lVar3.SetActive(true);
						pUVar1 = this.SPEffPointTrans;
						if (pUVar1 != null) {
							lVar3 = pUVar1.gameObject;
							if (lVar3 != null) {
								lVar3.SetActive(true);
								return;
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void ShowWater()
	{
		// AUTOGEN CARGameManager.ShowWater
		UnityEngine.ParticleSystem pUVar1 = default;
		if (this.IsWaterShow != false) {
			return;
		}
		this.PlaySoundAudio(this.shuiGuanAudio);
		this.IsWaterShow = true;
		pUVar1 = this.WaterEff;
		pUVar1.Play();
		return;
		// END-AUTOGEN
	}

	public void CloseWater()
	{
	}

	public void ShowStciker()
	{
		// AUTOGEN CARGameManager.ShowStciker
		UnityEngine.ParticleSystem pUVar1 = default;
		if (this.IsStcikerShow != false) {
			return;
		}
		this.PlaySoundAudio(this.chuJiaoAudio);
		this.IsStcikerShow = true;
		pUVar1 = this.StcikerEff;
		pUVar1.Play();
		return;
		// END-AUTOGEN
	}

	public void CloseStciker(float time = 0.28f)
	{
	}

	public void ShowSprayPaint()
	{
		// AUTOGEN CARGameManager.ShowSprayPaint
		UnityEngine.ParticleSystem pUVar1 = default;
		if (this.IsSprayPaintShow != false) {
			return;
		}
		this.PlaySoundAudio(this.penQiAudio);
		this.IsSprayPaintShow = true;
		pUVar1 = this.SprayPaintEff;
		pUVar1.Play();
		return;
		// END-AUTOGEN
	}

	public void CloseSprayPaint()
	{
	}

	internal void CreateEff()
	{
	}

	internal void CreateSKEff()
	{
	}

	internal void CreateSPEff()
	{
	}

	public override void GameOver(bool isWin)
	{
	}

	protected override void SmallOverAction(bool isWin)
	{
	}

	public CARGameManager()
	{
	}

	internal void _003CAddGameUI_003Eb__84_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _AddGameUI_b__84_0()
	{
	}

	// LAMBDAGEN-END

}
