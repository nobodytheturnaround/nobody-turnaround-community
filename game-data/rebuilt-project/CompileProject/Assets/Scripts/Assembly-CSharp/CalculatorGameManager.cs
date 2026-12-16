using SmallGame;
using UnityEngine;

public partial class CalculatorGameManager : SmallBaseManager
{
	[HideInInspector]
	public static CalculatorGameManager SP;

	internal bool _IsEnable;

	internal float nowTime;

	[HideInInspector]
	public float gameTime;

	internal float normalTime;

	public int achieveNumber;

	internal int count;

	internal int addBonus;

	internal int maxCount;

	public CalculatorUIPanel UIPanel;

	public CalculatorAudioControl audioCtrl;

	public int Size;

	internal int abilityValue;

	internal float curtime;

	internal long NowInt;

	internal double NowDouble;

	internal int BZDoubleCnt;

	internal int BZIntCnt;

	internal long BufferZoneInt;

	internal double BufferZoneDouble;

	internal CalculatorKey BufferZoneState;

	public char dotChar;

	internal bool isDot;

	public bool IsEnable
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

	public float NowTime
	{
		get
		{
			// AUTOGEN CalculatorGameManager.get_NowTime
			return this.gameTime - this.nowTime;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal int Score
	{
		get
		{
			return default;
		}
	}

	internal void Awake()
	{
		// AUTOGEN CalculatorGameManager.Awake
		CalculatorGameManager.SP = this;
		return;
		// END-AUTOGEN
	}

	public void OnDestroy()
	{
		// AUTOGEN CalculatorGameManager.OnDestroy
		CalculatorGameManager.SP = null;
		return;
		// END-AUTOGEN
	}

	protected override void Start()
	{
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
		// AUTOGEN CalculatorGameManager.AudioStop
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ToPause();
		return;
		// END-AUTOGEN
	}

	internal void AudioContinue()
	{
		// AUTOGEN CalculatorGameManager.AudioContinue
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.ToResume();
		return;
		// END-AUTOGEN
	}

	internal void SetEnable(bool enable)
	{
	}

	internal void DelayStart()
	{
	}

	internal void InitNumberBtn(Transform btnTrans)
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
		// AUTOGEN CalculatorGameManager.ClickHelpGuideCloseButtn
		object lVar4 = default;
		CalculatorUIPanel pCVar1 = default;
		UnityEngine.UI.Button pUVar2 = default;
		pCVar1 = this.UIPanel;
		if ((pCVar1 != null) && (Comma.Seq(pUVar2 = pCVar1.GuideCloseBtn, pUVar2 != null))) {
			lVar4 = pUVar2.transform;
			if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
				lVar4 = ((UnityEngine.Transform)lVar4).parent;
				if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
					lVar4 = ((UnityEngine.Transform)lVar4).gameObject;
					if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
						((UnityEngine.GameObject)lVar4).SetActive(false);
						this._IsEnable = true;
						return;
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public void ClickQuitButton()
	{
	}

	internal void GameStart()
	{
		// AUTOGEN CalculatorGameManager.GameStart
		object lVar4 = default;
		CalculatorUIPanel pCVar1 = default;
		UnityEngine.UI.Button pUVar2 = default;
		pCVar1 = this.UIPanel;
		if ((pCVar1 != null) && (Comma.Seq(pUVar2 = pCVar1.CloseBtn, pUVar2 != null))) {
			lVar4 = pUVar2.gameObject;
			if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
				((UnityEngine.GameObject)lVar4).SetActive(true);
				pCVar1 = this.UIPanel;
				if ((pCVar1 != null) && (Comma.Seq(pUVar2 = pCVar1.HelpBtn, pUVar2 != null))) {
					lVar4 = pUVar2.transform;
					if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
						lVar4 = ((UnityEngine.Transform)lVar4).parent;
						if (!Cv.Z(((UnityEngine.Transform)lVar4))) {
							lVar4 = ((UnityEngine.Transform)lVar4).gameObject;
							if (!Cv.Z(((UnityEngine.GameObject)lVar4))) {
								((UnityEngine.GameObject)lVar4).SetActive(true);
								pCVar1 = this.UIPanel;
								this._IsEnable = true;
								if (pCVar1 != null) {
									pCVar1.ShowTip(this.count);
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

	public void QuitGame()
	{
	}

	internal void InitHuoWuDan()
	{
	}

	internal void GameStop()
	{
	}

	internal void GameContinue()
	{
		// AUTOGEN CalculatorGameManager.GameContinue
		this._IsEnable = true;
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	internal void Loading()
	{
	}

	internal void OnCtrl()
	{
	}

	public void OnClickEnter(CalculatorKey key)
	{
	}

	internal void JudgeBufferZone(bool isPlay = false)
	{
	}

	internal void OnError()
	{
	}

	internal void AddCount()
	{
	}

	internal string[] SetPlaySoundToString(long n, double d, int icnt, int dcnt)
	{
		return null;
	}

	internal string GetBitSound(int cnt)
	{
		// AUTOGEN CalculatorGameManager.GetBitSound
		string pSVar2 = default;
		uint uVar1 = default;
		uVar1 = (uint)(cnt & 0x80000003);
		if (((int)uVar1) < 0) {
			uVar1 = (uint)((uVar1 - 1 | 0xfffffffc) + 1);
		}
		pSVar2 = "";
		if ((long)uVar1 == 1) {
			if (cnt - 4U < 4) {
				return "Wan10000";
			}
			if (cnt - 8U < 4) {
				pSVar2 = "Yi100000000";
			}
		} else {
			if (uVar1 == 0) {
				return "Qian1000";
			}
			if ((long)uVar1 != 1) {
				if ((long)uVar1 == 2) {
					return "Shi10";
				}
				if ((long)uVar1 == 3) {
					return "Bai100";
				}
			}
		}
		return pSVar2;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal bool SetBufferZoneCount(long n, double d, out double bzdouble)
	{ bzdouble = default; bzdouble = default; bzdouble = default;
		return default;
	}

	internal string Remove0(string word)
	{
		return null;
	}

	internal bool DoubleIsEquls(double number)
	{
		return default;
	}

	internal bool DoubleIsEquls(double number1, double number2)
	{
		return default;
	}

	public string CopyTo(string str, int start, int end)
	{
		return null;
	}

	internal void OnNumber(int cnt)
	{
	}

	internal void obf4_1()
	{
	}

	internal void OnDot()
	{
		// AUTOGEN CalculatorGameManager.OnDot
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("CalculatorDian");
		this.isDot = true;
		return;
		// END-AUTOGEN
	}

	internal void ResetAC()
	{
	}

	internal void OnAdd()
	{
		// AUTOGEN CalculatorGameManager.OnAdd
		FrameWork.AudioManager __this_00 = default;
		CalculatorUIPanel __this_01 = default;
		bool bVar2 = default;
		FrameWork.GameManager pFVar1 = default;
		bVar2 = Cv.B(this.IsError());
		if (bVar2) {
			return;
		}
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("CalculatorJia");
			this.BufferZoneState = (SmallGame.CalculatorKey)(10);
			__this_01 = this.UIPanel;
			if (__this_01 != null) {
				__this_01.ShowJJCC(0);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void OnSub()
	{
		// AUTOGEN CalculatorGameManager.OnSub
		FrameWork.AudioManager __this_00 = default;
		CalculatorUIPanel __this_01 = default;
		bool bVar2 = default;
		FrameWork.GameManager pFVar1 = default;
		bVar2 = Cv.B(this.IsError());
		if (bVar2) {
			return;
		}
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("CalculatorJian");
			this.BufferZoneState = (SmallGame.CalculatorKey)(0xb);
			__this_01 = this.UIPanel;
			if (__this_01 != null) {
				__this_01.ShowJJCC(1);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void OnMul()
	{
		// AUTOGEN CalculatorGameManager.OnMul
		FrameWork.AudioManager __this_00 = default;
		CalculatorUIPanel __this_01 = default;
		bool bVar2 = default;
		FrameWork.GameManager pFVar1 = default;
		bVar2 = Cv.B(this.IsError());
		if (bVar2) {
			return;
		}
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("CalculatorChengYi");
			this.BufferZoneState = (SmallGame.CalculatorKey)(0xc);
			__this_01 = this.UIPanel;
			if (__this_01 != null) {
				__this_01.ShowJJCC(2);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void OnDiv()
	{
		// AUTOGEN CalculatorGameManager.OnDiv
		FrameWork.AudioManager __this_00 = default;
		CalculatorUIPanel __this_01 = default;
		bool bVar2 = default;
		FrameWork.GameManager pFVar1 = default;
		bVar2 = Cv.B(this.IsError());
		if (bVar2) {
			return;
		}
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("CalculatorChuYi");
			this.BufferZoneState = (SmallGame.CalculatorKey)(0xd);
			__this_01 = this.UIPanel;
			if (__this_01 != null) {
				__this_01.ShowJJCC(3);
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void OnEqual()
	{
		// AUTOGEN CalculatorGameManager.OnEqual
		FrameWork.AudioManager __this_00 = default;
		CalculatorUIPanel __this_01 = default;
		bool bVar3 = default;
		UnityEngine.GameObject lVar5 = default;
		FrameWork.GameManager pFVar1 = default;
		UnityEngine.Transform pUVar2 = default;
		bVar3 = Cv.B(this.IsError());
		if (bVar3) {
			return;
		}
		pFVar1 = FrameWork.GameManager.Instance;
		if ((pFVar1 != null) && (Comma.Seq(__this_00 = pFVar1.m_AudioManager, __this_00 != null))) {
			__this_00.PlaySound("CalculatorDengYu");
			this.JudgeBufferZone(true);
			if ((long)this.BufferZoneState != 999) {
				this.BufferZoneState = (SmallGame.CalculatorKey)(0xf);
			}
			__this_01 = this.UIPanel;
			if ((__this_01 != null) && (Comma.Seq(pUVar2 = __this_01.DengYu, pUVar2 != null))) {
				lVar5 = pUVar2.gameObject;
				if (lVar5 != null) {
					lVar5.SetActive(true);
					__this_01.ShowJJCC(-1);
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	internal bool IsError()
	{
		// AUTOGEN CalculatorGameManager.IsError
		FrameWork.AudioManager __this_00 = default;
		FrameWork.GameManager pFVar1 = default;
		if ((long)this.BufferZoneState != 999) {
			return false;
		}
		UnityEngine.Debug.Log("\u6309\u952e\u9519\u8bef", default);
		pFVar1 = FrameWork.GameManager.Instance;
		__this_00.PlaySound("CalculatorCuoWu");
		return true;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal void ShowTopUISmallGameSettlementTip()
	{
	}

	internal void End()
	{
	}

	public CalculatorGameManager()
	{
	}

	internal void _003CAddGameUI_003Eb__4_0()
	{
	}

	internal void _003CInitNumberBtn_003Eb__31_0()
	{
	}

	internal void _003CInitNumberBtn_003Eb__31_1()
	{
	}

	internal void _003CInitNumberBtn_003Eb__31_2()
	{
	}

	internal void _003CInitNumberBtn_003Eb__31_3()
	{
	}

	internal void _003CInitNumberBtn_003Eb__31_4()
	{
	}

	internal void _003CInitNumberBtn_003Eb__31_5()
	{
	}

	internal void _003CInitNumberBtn_003Eb__31_6()
	{
	}

	internal void _003CInitNumberBtn_003Eb__31_7()
	{
	}

	internal void _003CInitNumberBtn_003Eb__31_8()
	{
	}

	internal void _003CInitNumberBtn_003Eb__31_9()
	{
	}

	internal void _003CInitNumberBtn_003Eb__31_10()
	{
	}

	internal void _003CInitNumberBtn_003Eb__31_11()
	{
	}

	internal void _003CInitNumberBtn_003Eb__31_12()
	{
	}

	internal void _003CInitNumberBtn_003Eb__31_13()
	{
	}

	internal void _003CInitNumberBtn_003Eb__31_14()
	{
	}

	internal void _003CInitNumberBtn_003Eb__31_15()
	{
	}

	internal void _003CInitNumberBtn_003Eb__31_16()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _AddGameUI_b__4_0()
	{
	}

	internal void _InitNumberBtn_b__31_0()
	{
		// AUTOGEN CalculatorGameManager._InitNumberBtn_b__31_0
		this.OnClickEnter((CalculatorKey)0);
		return;
		// END-AUTOGEN
	}

	internal void _InitNumberBtn_b__31_1()
	{
		// AUTOGEN CalculatorGameManager._InitNumberBtn_b__31_1
		this.OnClickEnter((CalculatorKey)1);
		return;
		// END-AUTOGEN
	}

	internal void _InitNumberBtn_b__31_2()
	{
		// AUTOGEN CalculatorGameManager._InitNumberBtn_b__31_2
		this.OnClickEnter((CalculatorKey)2);
		return;
		// END-AUTOGEN
	}

	internal void _InitNumberBtn_b__31_3()
	{
		// AUTOGEN CalculatorGameManager._InitNumberBtn_b__31_3
		this.OnClickEnter((CalculatorKey)3);
		return;
		// END-AUTOGEN
	}

	internal void _InitNumberBtn_b__31_4()
	{
		// AUTOGEN CalculatorGameManager._InitNumberBtn_b__31_4
		this.OnClickEnter((CalculatorKey)4);
		return;
		// END-AUTOGEN
	}

	internal void _InitNumberBtn_b__31_5()
	{
		// AUTOGEN CalculatorGameManager._InitNumberBtn_b__31_5
		this.OnClickEnter((CalculatorKey)5);
		return;
		// END-AUTOGEN
	}

	internal void _InitNumberBtn_b__31_6()
	{
		// AUTOGEN CalculatorGameManager._InitNumberBtn_b__31_6
		this.OnClickEnter((CalculatorKey)6);
		return;
		// END-AUTOGEN
	}

	internal void _InitNumberBtn_b__31_7()
	{
		// AUTOGEN CalculatorGameManager._InitNumberBtn_b__31_7
		this.OnClickEnter((CalculatorKey)7);
		return;
		// END-AUTOGEN
	}

	internal void _InitNumberBtn_b__31_8()
	{
		// AUTOGEN CalculatorGameManager._InitNumberBtn_b__31_8
		this.OnClickEnter((CalculatorKey)8);
		return;
		// END-AUTOGEN
	}

	internal void _InitNumberBtn_b__31_9()
	{
		// AUTOGEN CalculatorGameManager._InitNumberBtn_b__31_9
		this.OnClickEnter((CalculatorKey)9);
		return;
		// END-AUTOGEN
	}

	internal void _InitNumberBtn_b__31_10()
	{
		// AUTOGEN CalculatorGameManager._InitNumberBtn_b__31_10
		this.OnClickEnter((CalculatorKey)10);
		return;
		// END-AUTOGEN
	}

	internal void _InitNumberBtn_b__31_11()
	{
		// AUTOGEN CalculatorGameManager._InitNumberBtn_b__31_11
		this.OnClickEnter((CalculatorKey)0xb);
		return;
		// END-AUTOGEN
	}

	internal void _InitNumberBtn_b__31_12()
	{
		// AUTOGEN CalculatorGameManager._InitNumberBtn_b__31_12
		this.OnClickEnter((CalculatorKey)0xc);
		return;
		// END-AUTOGEN
	}

	internal void _InitNumberBtn_b__31_13()
	{
		// AUTOGEN CalculatorGameManager._InitNumberBtn_b__31_13
		this.OnClickEnter((CalculatorKey)0xd);
		return;
		// END-AUTOGEN
	}

	internal void _InitNumberBtn_b__31_14()
	{
		// AUTOGEN CalculatorGameManager._InitNumberBtn_b__31_14
		this.OnClickEnter((CalculatorKey)0xe);
		return;
		// END-AUTOGEN
	}

	internal void _InitNumberBtn_b__31_15()
	{
		// AUTOGEN CalculatorGameManager._InitNumberBtn_b__31_15
		this.OnClickEnter((CalculatorKey)0xf);
		return;
		// END-AUTOGEN
	}

	internal void _InitNumberBtn_b__31_16()
	{
		// AUTOGEN CalculatorGameManager._InitNumberBtn_b__31_16
		this.OnClickEnter((CalculatorKey)0x10);
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
