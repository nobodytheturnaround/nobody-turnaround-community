using System.Collections.Generic;
using MemoryCheck;
using Obi;
using UnityEngine;

public partial class RepairGameManager : SmallBaseManager
{
	[HideInInspector]
	public static RepairGameManager SP;

	internal int abilityValue;

	internal bool _IsEnable;

	[HideInInspector]
	public float gameTime;

	internal float startTime;

	internal int zhili;

	internal MemoryInt money;

	public List<GameObject> carObjs;

	public Transform[] Props;

	public int achieveNumber;

	internal int awardCarMoney;

	internal int awardSearchMoney;

	internal int carNumber;

	[HideInInspector]
	public bool isClick;

	[HideInInspector]
	public RZRepairUIPanel UIPanel;

	public Transform CarParentTrans;

	public float[] progressSpeeds;

	[HideInInspector]
	public float[] fiexdProgressSpeeds;

	public string[] words;

	public string[] endWords;

	public AudioSource repleceAudio;

	public AudioSource bgmAudio;

	public AudioSource pourAudio;

	public int faultSum;

	internal int obf4_1;

	public Camera m_Camera;

	internal RepairCamera cameraCtrl;

	internal List<int> catarr;

	internal RepairCarCtrl reCom;

	internal int faultNum;

	internal List<RepairClickCom> nowCheck;

	internal List<bool> nowCheckAchieve;

	public List<Transform> PropTools;

	internal float ftime;

	internal bool isCamera;

	internal bool showMouse;

	internal bool IsJugde;

	internal bool IsMouse;

	internal bool IsRepair;

	internal RepairPropCom cameraProp;

	internal RepairPropCom nowCkProp;

	internal bool isProp;

	internal RepairClickCom nowRepair;

	internal RepairClickCom nowCkRprCom;

	internal RepairPropCom nowPropCom;

	internal bool isCreate;

	public bool IsEnable
	{
		get
		{
			// AUTOGEN RepairGameManager.get_IsEnable
			return this._IsEnable;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public float NowTime
	{
		get
		{
			// AUTOGEN RepairGameManager.get_NowTime
			float fVar1 = default;
			float fVar4 = default;
			fVar1 = (float)(this.gameTime);
			fVar4 = (float)(((float)UnityEngine.Time.time));
			return (fVar1 - fVar4) + this.startTime;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public int Score
	{
		get
		{
			return default;
		}
	}

	public float BaseWages
	{
		get
		{
			return default;
		}
	}

	internal void Awake()
	{
		// AUTOGEN RepairGameManager.Awake
		RepairGameManager.SP = this;
		return;
		// END-AUTOGEN
	}

	public void OnDestroy()
	{
		// AUTOGEN RepairGameManager.OnDestroy
		RepairGameManager.SP = null;
		return;
		// END-AUTOGEN
	}

	protected override void Start()
	{
		// AUTOGEN RepairGameManager.Start
		RepairCamera pRVar3 = default;
		UnityEngine.Camera pUVar1 = default;
		UnityEngine.AudioSource pUVar2 = default;
		this.Start();
		pUVar1 = this.m_Camera;
		if (pUVar1 != null) {
			pRVar3 = pUVar1.GetComponent<RepairCamera>();
			this.cameraCtrl = pRVar3;
			pUVar2 = this.repleceAudio;
			if (pUVar2 != null) {
				pUVar2.Pause();
				pUVar2 = this.bgmAudio;
				if (pUVar2 != null) {
					pUVar2.Pause();
					pUVar2 = this.pourAudio;
					if (pUVar2 != null) {
						pUVar2.Pause();
						pUVar2 = this.repleceAudio;
						if (pUVar2 != null) {
							pUVar2.enabled = false;
							pUVar2 = this.bgmAudio;
							if (pUVar2 != null) {
								pUVar2.enabled = false;
								pUVar2 = this.pourAudio;
								if (pUVar2 != null) {
									pUVar2.enabled = false;
									return;
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	protected override void AddGameUI()
	{
	}

	public override void GameOver(bool isWin)
	{
	}

	protected override void SmallOverAction(bool isWin)
	{
	}

	internal void AudioStop()
	{
		// AUTOGEN RepairGameManager.AudioStop
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ToPause();
		return;
		// END-AUTOGEN
	}

	internal void AudioContinue()
	{
		// AUTOGEN RepairGameManager.AudioContinue
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ToResume();
		return;
		// END-AUTOGEN
	}

	internal void SetEnable(bool enable)
	{
		// AUTOGEN RepairGameManager.SetEnable
		this._IsEnable = enable;
		return;
		// END-AUTOGEN
	}

	public void AddCar()
	{
	}

	public void AddSearch()
	{
	}

	internal void DelayStart()
	{
	}

	internal void ClickQuitHideBall()
	{
	}

	internal void ClickHelpButton()
	{
	}

	internal void ClickHelpGuideCloseButtn()
	{
	}

	internal void ClickQuitBtn()
	{
	}

	internal void ClickGuideCloseButton()
	{
	}

	internal void ToolsInit()
	{
	}

	internal void PropsInit()
	{
	}

	internal void PropsReset()
	{
	}

	public void SetEmitters(ObiParticleRenderer[] rens)
	{
	}

	internal void ShowTopUISmallGameSettlementTip()
	{
	}

	internal void End()
	{
	}

	internal void StopTimeUI()
	{
	}

	internal void ContinueTimeUI()
	{
		// AUTOGEN RepairGameManager.ContinueTimeUI
		FrameWork.AudioManager __this_00 = default;
		float fVar5 = default;
		FrameWork.GameManager pFVar2 = default;
		RZRepairUIPanel pRVar1 = default;
		pRVar1 = this.UIPanel;
		if (pRVar1 != null) {
			pRVar1.isTime = true;
			this._IsEnable = true;
			fVar5 = (float)(((float)UnityEngine.Time.time));
			this.startTime = this.startTime + (fVar5 - this.ftime);
			pFVar2 = FrameWork.GameManager.Instance;
			if ((pFVar2 != null) && (Comma.Seq(__this_00 = pFVar2.m_AudioManager, __this_00 != null))) {
				__this_00.ToResume();
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void OnStop()
	{
	}

	internal void OnContinue()
	{
	}

	internal void Update()
	{
		// AUTOGEN RepairGameManager.Update
		bool bVar1 = default;
		bool cVar2 = default;
		float fVar5 = default;
		if (this._IsEnable != false) {
			bVar1 = Cv.B(this.showMouse);
			UnityEngine.Cursor.visible = Cv.B(bVar1);
			UnityEngine.Input.GetKeyDown((UnityEngine.KeyCode)(KeyCode)0x66);
			if (this.IsJugde != false) {
				this.Judge();
			}
			if (this.IsMouse != false) {
				this.MouseCheckCtrl();
			}
			if (this.IsRepair != false) {
				if (this.isProp == false) {
					cVar2 = Cv.B(UnityEngine.Input.GetMouseButtonDown(0));
					if (cVar2) {
						this.GetProp();
						this.isProp = true;
					}
				} else {
					this.MouseRepair();
				}
				this.MouseRepairCtrl();
			}
			fVar5 = (float)(this.NowTime);
			if (fVar5 <= 0.0f) {
				this.ShowTopUISmallGameSettlementTip();
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
		// AUTOGEN RepairGameManager.Loading
		bool cVar1 = default;
		UnityEngine.Input.GetKeyDown((UnityEngine.KeyCode)(KeyCode)0x66);
		if (this.IsJugde != false) {
			this.Judge();
		}
		if (this.IsMouse != false) {
			this.MouseCheckCtrl();
		}
		if (this.IsRepair == false) {
			return;
		}
		if (this.isProp != false) {
			this.MouseRepair();
			this.MouseRepairCtrl();
			return;
		}
		cVar1 = Cv.B(UnityEngine.Input.GetMouseButtonDown(0));
		if (cVar1) {
			this.GetProp();
			this.isProp = true;
		}
		this.MouseRepairCtrl();
		return;
		// END-AUTOGEN
	}

	internal void MouseCheckCtrl()
	{
	}

	internal void MouseGetProp()
	{
		// AUTOGEN RepairGameManager.MouseGetProp
		bool cVar1 = default;
		cVar1 = Cv.B(UnityEngine.Input.GetMouseButtonDown(0));
		if (cVar1) {
			this.GetProp();
			this.isProp = true;
		}
		return;
		// END-AUTOGEN
	}

	internal void MouseRepair()
	{
	}

	internal void PropStart()
	{
	}

	internal void GetProp()
	{
	}

	public void RepairActiveEnd()
	{
	}

	internal void SetCFButton()
	{
		// AUTOGEN RepairGameManager.SetCFButton
		RZRepairUIPanel __this_00 = default;
		__this_00 = this.UIPanel;
		__this_00.ComFrameButtonOption(Cv.B(true));
		return;
		// END-AUTOGEN
	}

	internal void OnClickCFButton()
	{
	}

	internal void HideMeshReneder(Transform trans, bool isShow)
	{
	}

	internal void RepairEnd()
	{
	}

	internal void MouseRepairCtrl()
	{
	}

	internal void Check()
	{
	}

	internal void Judge()
	{
	}

	internal void GameStart()
	{
	}

	internal void CreateCat()
	{
	}

	public void CreateCatAnimatorEnd()
	{
		// AUTOGEN RepairGameManager.CreateCatAnimatorEnd
		RepairCamera pRVar1 = default;
		this.OnContinue();
		pRVar1 = this.cameraCtrl;
		this.IsMouse = true;
		this.IsRepair = false;
		this.IsJugde = true;
		this.isCreate = false;
		pRVar1.IsUpdate = true;
		return;
		// END-AUTOGEN
	}

	internal int RandomNumber(int start, int end, int excludeNumber)
	{
		return default;
	}

	public RepairGameManager()
	{
	}

	internal void _003CAddGameUI_003Eb__5_0()
	{
	}

	internal void _003CMouseCheckCtrl_003Eb__76_0()
	{
	}

	internal void _003CMouseRepairCtrl_003Eb__90_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _AddGameUI_b__5_0()
	{
	}

	internal void _MouseCheckCtrl_b__76_0()
	{
	}

	internal void _MouseRepairCtrl_b__90_0()
	{
		// AUTOGEN RepairGameManager._MouseRepairCtrl_b__90_0
		this._IsEnable = true;
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
