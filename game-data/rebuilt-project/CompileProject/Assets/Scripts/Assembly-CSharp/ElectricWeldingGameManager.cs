using System.Collections.Generic;
using SmallGame;
using UnityEngine;

public partial class ElectricWeldingGameManager : SmallBaseManager
{
	public static ElectricWeldingGameManager SP;

	public Transform GunEff;

	public GameObject weld;

	public Transform Arr00;

	public float ver;

	public float hor;

	public int x;

	public int y;

	public float weldTime;

	public float scaleMax;

	public RZWeldCom[,] arrWelds;

	public Transform GunTrans;

	[DisplayOnly]
	public int[] arrayAngle;

	[HideInInspector]
	public float angle;

	public Transform StartTrans;

	public Transform EndTrans;

	public float m_gunPosSpeed;

	internal float m_val;

	internal float Zmax;

	internal float obf4_1;

	internal float Xmax;

	internal float obf4_2;

	public float addMoney;

	public float subMoney;

	public Camera m_camera;

	[HideInInspector]
	public RZElectricWeldingUIPanel UIPanel;

	[HideInInspector]
	public float gameTime;

	[HideInInspector]
	public bool isClick;

	internal RZEWMoveDirection m_moveDir;

	public Transform followTrans;

	public List<GameObject> Gaps;

	public Transform GapTrans;

	internal int abilityValue;

	internal int m_add;

	internal int m_sub;

	internal float startTime;

	internal bool enable;

	internal bool isLoading;

	internal int reseti;

	internal int resetj;

	public float resetTime;

	internal float resetWeldTime;

	internal Transform SteelPlate;

	internal int sumcrack;

	[SerializeField]
	internal Transform GogglesTrans;

	internal int achieveNumber;

	internal int m_sum;

	public AudioSource bgm;

	internal float nowtime;

	internal float ftime;

	internal bool isMove;

	public float distanceMouse;

	internal bool nowMove;

	internal RZEWMoveDirection nowDir;

	internal bool isInertance;

	public AudioSource audio1Ctrl;

	internal bool isMouseDown;

	internal RZWeldCom nowWeld;

	public float Score
	{
		get
		{
			// AUTOGEN ElectricWeldingGameManager.get_Score
			return ((float)this.m_sub) * this.subMoney + ((float)this.m_add) * this.addMoney;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public float NowTime
	{
		get
		{
			// AUTOGEN ElectricWeldingGameManager.get_NowTime
			return this.gameTime - this.startTime;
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

	public bool IsEnable
	{
		get
		{
			// AUTOGEN ElectricWeldingGameManager.get_IsEnable
			return this.enable;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
		// AUTOGEN ElectricWeldingGameManager.Awake
		ElectricWeldingGameManager.SP = this;
		return;
		// END-AUTOGEN
	}

	public void OnDestroy()
	{
		// AUTOGEN ElectricWeldingGameManager.OnDestroy
		ElectricWeldingGameManager.SP = null;
		return;
		// END-AUTOGEN
	}

	public void AddScore()
	{
		// AUTOGEN ElectricWeldingGameManager.AddScore
		float addmoney = default;
		int iVar2 = default;
		RZElectricWeldingUIPanel pRVar1 = default;
		iVar2 = (int)(this.m_add + 1);
		this.m_add = iVar2;
		pRVar1 = this.UIPanel;
		if (pRVar1 != null) {
			addmoney = (float)(this.addMoney);
			pRVar1.ShowAddKPIAnima(((float)this.m_sub) * this.subMoney + ((float)iVar2) * addmoney, addmoney);
			pRVar1 = this.UIPanel;
			if (pRVar1 != null) {
				pRVar1.ShowTask(this.m_add, this.achieveNumber, this.m_sum);
				return;
			}
		}
		// END-AUTOGEN
	}

	public void SubScore()
	{
		// AUTOGEN ElectricWeldingGameManager.SubScore
		RZElectricWeldingUIPanel __this_00 = default;
		float addmoney = default;
		int iVar1 = default;
		__this_00 = this.UIPanel;
		iVar1 = (int)(this.m_sub + 1);
		this.m_sub = iVar1;
		addmoney = (float)(this.subMoney);
		__this_00.ShowAddKPIAnima(((float)this.m_add) * this.addMoney + ((float)iVar1) * addmoney, addmoney);
		return;
		// END-AUTOGEN
	}

	internal void SetEnable(bool isTrue)
	{
		// AUTOGEN ElectricWeldingGameManager.SetEnable
		this.enable = isTrue;
		return;
		// END-AUTOGEN
	}

	protected override void AddGameUI()
	{
	}

	protected override void Start()
	{
		// AUTOGEN ElectricWeldingGameManager.Start
		this.Start();
		return;
		// END-AUTOGEN
	}

	internal void WeldInit()
	{
	}

	internal void GapsInit()
	{
	}

	internal void RayWeld()
	{
	}

	internal void SteekPlateRayToWeld(Vector3 Start, Vector3 End)
	{
	}

	public Vector3[] colliderVertexPositions(BoxCollider m_collider)
	{
		return null;
	}

	internal void DelayStart()
	{
	}

	internal void ClickGuideCloseButton()
	{
	}

	internal void ClickHelpButton()
	{
	}

	internal void ClickHelpGuideCloseButtn()
	{
	}

	public void ClickQuitButton()
	{
	}

	internal void ClickQuitBtn()
	{
	}

	internal void GameStart()
	{
	}

	internal void End()
	{
	}

	internal void AudioOver()
	{
		// AUTOGEN ElectricWeldingGameManager.AudioOver
		UnityEngine.AudioSource pUVar1 = default;
		pUVar1 = this.audio1Ctrl;
		if (pUVar1 != null) {
			pUVar1.enabled = false;
			pUVar1 = this.bgm;
			if (pUVar1 != null) {
				pUVar1.enabled = false;
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void ShowTopUISmallGameSettlementTip()
	{
	}

	internal void OnStop()
	{
	}

	internal void OnContinue()
	{
	}

	internal void Update()
	{
		// AUTOGEN ElectricWeldingGameManager.Update
		float fVar1 = default;
		float fVar4 = default;
		if (this.enable != false) {
			fVar1 = (float)(this.startTime);
			fVar4 = (float)(((float)UnityEngine.Time.deltaTime));
			this.startTime = fVar4 + fVar1;
			this.OnMouseMove();
			this.OnCtrl();
			this.IsTrigger();
			if ((this.gameTime - this.startTime <= 0.0f) || (this.m_sum <= this.m_add)) {
				this.ShowTopUISmallGameSettlementTip();
			}
			if (this.isMove != false) {
				this.OnMove();
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
		// AUTOGEN ElectricWeldingGameManager.Loading
		float fVar1 = default;
		float fVar4 = default;
		fVar1 = (float)(this.startTime);
		fVar4 = (float)(((float)UnityEngine.Time.deltaTime));
		this.startTime = fVar4 + fVar1;
		this.OnMouseMove();
		this.OnCtrl();
		this.IsTrigger();
		if ((this.gameTime - this.startTime <= 0.0f) || (this.m_sum <= this.m_add)) {
			this.ShowTopUISmallGameSettlementTip();
		}
		return;
		// END-AUTOGEN
	}

	internal void AudioStop()
	{
		// AUTOGEN ElectricWeldingGameManager.AudioStop
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ToPause();
		return;
		// END-AUTOGEN
	}

	internal void AudioContinue()
	{
		// AUTOGEN ElectricWeldingGameManager.AudioContinue
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ToResume();
		return;
		// END-AUTOGEN
	}

	internal void OnMouseMove()
	{
	}

	internal void Inertance(bool isCon = false)
	{
	}

	internal void OnMove()
	{
	}

	internal void OnCtrl()
	{
	}

	internal void IsTrigger()
	{
	}

	public override void GameOver(bool isWin)
	{
	}

	protected override void SmallOverAction(bool isWin)
	{
	}

	public ElectricWeldingGameManager()
	{
	}

	internal void _003CAddGameUI_003Eb__51_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _AddGameUI_b__51_0()
	{
	}

	// LAMBDAGEN-END

}
