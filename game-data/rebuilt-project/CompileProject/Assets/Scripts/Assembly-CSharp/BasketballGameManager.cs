using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine;
using UnityEngine.ResourceManagement.AsyncOperations;

public partial class BasketballGameManager : MonoBehaviour
{

	public static BasketballGameManager SP;

	public AsyncOperationHandle<GameObject> SmallGamehandler;

	public Transform[] Lights;

	public List<Collider> BasketColliders;

	public BallGoalsCtrl goalCtrl;

	public CreateBallCtrl createBall;

	internal Transform CameraTrans;

	public Transform Fireworks;

	public AudioSource audioBGM;

	[HideInInspector]
	public float gameTime;

	internal float startTime;

	public Transform BasketPoint;

	public LineRenderer LineCtrl;

	public int LineLength;

	public Vector2 AngleLength;

	public float AngleSpeed;

	public Vector2 EffortsLength;

	public float EffortsSpeed;

	public float EffortsMoveSpeed;

	public Light m_light;

	public FMColor m_fmcolor;

	public float angle;

	public int sum;

	public Transform texieCamera;

	internal bool playAudio;

	public Cloth m_cloth;

	public int EmotionCount;

	public int addEmotionCount;

	[HideInInspector]
	public RZBasketballUIPanel UIPanel;

	internal bool enable;

	internal int count;

	internal int miss;

	internal bool IsUpdate;

	[HideInInspector]
	public bool isClick;

	internal float endTime;

	internal bool isEnd;

	internal bool isCtrl;

	internal bool clickBtn0;

	[HideInInspector]
	public int ballCount;

	internal Vector3 targetEffort;

	internal float effortspeed;

	internal bool isMoveBasket;

	internal Vector3 targetHAngle;

	internal bool IsHorizontalMove;

	internal bool isOver;

	internal int endCount;

	public float NowTime
	{
		get
		{
			// AUTOGEN BasketballGameManager.get_NowTime
			return this.gameTime - this.startTime;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public bool GetAudio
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
			// AUTOGEN BasketballGameManager.get_IsEnable
			return this.enable;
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

	public int MissCount
	{
		get
		{
			return default;
		}
	}

	internal void Awake()
	{
		// AUTOGEN BasketballGameManager.Awake
		BasketballGameManager.SP = this;
		return;
		// END-AUTOGEN
	}

	internal void OnDestroy()
	{
		// AUTOGEN BasketballGameManager.OnDestroy
		BasketballGameManager.SP = null;
		return;
		// END-AUTOGEN
	}

	public void SetEnable(bool isTrue)
	{
		// AUTOGEN BasketballGameManager.SetEnable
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

	internal void ClickQuitButton()
	{
	}

	internal void Over()
	{
		// AUTOGEN BasketballGameManager.Over
		UnityEngine.Cursor.visible = true;
		this.isOver = true;
		this.End();
		return;
		// END-AUTOGEN
	}

	internal void OnContinue()
	{
		// AUTOGEN BasketballGameManager.OnContinue
		UnityEngine.Cursor.visible = false;
		this.enable = true;
		this.isEnd = false;
		return;
		// END-AUTOGEN
	}

	internal void GameStart()
	{
	}

	public void InitLine()
	{
		// AUTOGEN BasketballGameManager.InitLine
		CreateBallCtrl __this_00 = default;
		System.Collections.Generic.List<GameObject> pSVar1 = default;
		System.Collections.Generic.List<BasketballCom> pSVar2 = default;
		__this_00 = this.createBall;
		pSVar1 = new System.Collections.Generic.List<GameObject>();
		__this_00.balls = pSVar1;
		pSVar2 = new System.Collections.Generic.List<BasketballCom>();
		__this_00.ballComs = pSVar2;
		__this_00.isMove = false;
		__this_00.IsUseGravity = true;
		__this_00.InitBall();
		return;
		// END-AUTOGEN
	}

	internal void obf11_1()
	{
	}

	public void ShowEff()
	{
	}

	internal void Update()
	{
		// AUTOGEN BasketballGameManager.Update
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

	internal void OnStop()
	{
	}

	internal void OnCtrl()
	{
	}

	internal void MoveBasketBall()
	{
	}

	internal float GetAngle(float number)
	{
		return default;
	}

	internal void EffortsTo(bool _isClick)
	{
	}

	internal void Horizontal()
	{
	}

	internal void OnHorizontalMove()
	{
	}

	public void AddScore()
	{
		// AUTOGEN BasketballGameManager.AddScore
		RZBasketballUIPanel __this_00 = default;
		int iVar1 = default;
		iVar1 = (int)(this.count + 1);
		this.count = iVar1;
		__this_00 = this.UIPanel;
		__this_00.ChangeScore(iVar1 * this.addEmotionCount);
		this.JudgeTips(Cv.B(true));
		return;
		// END-AUTOGEN
	}

	public void ResetCamera()
	{
		// AUTOGEN BasketballGameManager.ResetCamera
		UnityEngine.GameObject lVar4 = default;
		FMColor pFVar2 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.texieCamera;
		if (pUVar1 != null) {
			lVar4 = pUVar1.gameObject;
			if (lVar4 != null) {
				lVar4.SetActive(false);
				pFVar2 = this.m_fmcolor;
				if (pFVar2 != null) {
					lVar4 = pFVar2.gameObject;
					if (lVar4 != null) {
						lVar4.SetActive(true);
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void JudgeTips(bool isAdd)
	{
	}

	public void AddMiss()
	{
	}

	public void ShowBlankPanel()
	{
		// AUTOGEN BasketballGameManager.ShowBlankPanel
		RZBasketballUIPanel __this_00 = default;
		__this_00 = this.UIPanel;
		__this_00.ShowBlankPanel(null);
		return;
		// END-AUTOGEN
	}

	public void OnNext()
	{
	}

	public void BlankEnd()
	{
		// AUTOGEN BasketballGameManager.BlankEnd
		bool bVar1 = default;
		UnityEngine.GameObject lVar5 = default;
		RZBasketballUIPanel pRVar2 = default;
		UnityEngine.UI.Button pUVar3 = default;
		pRVar2 = this.UIPanel;
		this.enable = this.isOver == false;
		if ((pRVar2 != null) && (Comma.Seq(pUVar3 = pRVar2.ExitBtn, pUVar3 != null))) {
			lVar5 = pUVar3.gameObject;
			bVar1 = Cv.B(this.isOver);
			if (lVar5 != null) {
				lVar5.SetActive(Cv.B(bVar1 == false));
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void End()
	{
	}

	public void ReleaseSmallGame()
	{
	}

	internal void SmallOverAction(int count)
	{
	}

	public void GameOver()
	{
	}

	public BasketballGameManager()
	{
	}

	internal void _003CStart_003Eb__46_0()
	{
	}

	internal void _003CShowEff_003Eb__54_0()
	{
	}

	internal void _003COnCtrl_003Eb__64_0()
	{
	}

	internal void _003COnCtrl_003Eb__64_1()
	{
	}

	internal void _003CGameOver_003Eb__87_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Start_b__46_0()
	{
	}

	internal void _ShowEff_b__54_0()
	{
		// AUTOGEN BasketballGameManager._ShowEff_b__54_0
		bool cVar3 = default;
		UnityEngine.GameObject lVar5 = default;
		BasketballGameManager pBVar1 = default;
		UnityEngine.Transform pUVar2 = default;
		pBVar1 = BasketballGameManager.SP;
		cVar3 = Cv.B((pBVar1 != null));
		if (!cVar3) {
			return;
		}
		pUVar2 = this.Fireworks;
		if (pUVar2 != null) {
			lVar5 = pUVar2.gameObject;
			if (lVar5 != null) {
				lVar5.SetActive(false);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void _OnCtrl_b__64_0()
	{
		// AUTOGEN BasketballGameManager._OnCtrl_b__64_0
		UnityEngine.GameObject lVar4 = default;
		FMColor pFVar2 = default;
		UnityEngine.Transform pUVar1 = default;
		pUVar1 = this.texieCamera;
		if (pUVar1 != null) {
			lVar4 = pUVar1.gameObject;
			if (lVar4 != null) {
				lVar4.SetActive(true);
				pFVar2 = this.m_fmcolor;
				if (pFVar2 != null) {
					lVar4 = pFVar2.gameObject;
					if (lVar4 != null) {
						lVar4.SetActive(false);
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void _OnCtrl_b__64_1()
	{
	}

	internal void _GameOver_b__87_0()
	{
	}

	// LAMBDAGEN-END

}
