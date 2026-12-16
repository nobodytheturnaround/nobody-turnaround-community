using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using SmallGame;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.ResourceManagement.AsyncOperations;

public partial class ShakeDiceGameManager : MonoBehaviour
{
	[Serializable]
	public class PersonSeats
	{
		public bool isPlayer;

		public Transform personTrans;

		public GameObject personObj;

		internal DelayAciton delayAciton;

		public Animator personAim;

		public List<Transform> PosTrans;

		public Vector3 initialLocalPos;

		public float AimOpenDelayTime;

		public float AimRollDelayTime;

		[HideInInspector]
		public Dice[] dices;

		[HideInInspector]
		public int HP;

		[HideInInspector]
		public int rank;

		internal int maxHp;

		[HideInInspector]
		public DiceComUI diceUI;

		public void ResetHP()
		{
			// AUTOGEN ShakeDiceGameManager.PersonSeats.ResetHP
		this.HP = this.maxHp;
		return;
			// END-AUTOGEN
		}

		public void RollDice()
		{
		}

		public void OnStop()
		{
		}

		public void OnContinue()
		{
		}

		public void ShowDicePointUI()
		{
		}

		public void CameraAim()
		{
			// AUTOGEN ShakeDiceGameManager.PersonSeats.CameraAim
		ShakeDiceGameManager __this_00 = default;
		int id = default;
		if (this.isPlayer != false) {
			id = (int)(this.HP);
			if (id < 3) {
				__this_00 = ShakeDiceGameManager.SP;
				__this_00.SetMainCamera(id);
				return;
			}
		}
		return;
			// END-AUTOGEN
		}

		public void HidePerson()
		{
		}

		public bool IsEnable()
		{
			return default;
		}

		public bool SubHp(int sub)
		{
			return default;
		}

		public void ChangeHP(int hp, UnityAction action)
		{
			// AUTOGEN ShakeDiceGameManager.PersonSeats.ChangeHP
		DiceComUI __this_00 = default;
		float fVar1 = default;
		__this_00 = this.diceUI;
		fVar1 = (float)(((float)this.maxHp));
		__this_00.ShowHp(((float)this.HP) / fVar1, ((float)hp) / fVar1, action);
		this.HP = hp;
		return;
			// END-AUTOGEN
		}

		public void InitAndSetSeatPos(int cnt)
		{
		}

		public void ShowRollAnimation()
		{
		}

		public void ShowOpenAnimation()
		{
		}

		public PersonSeats()
		{
		}

		internal void _003CHidePerson_003Eb__20_0()
		{
		}

		internal void _003CShowRollAnimation_003Eb__25_0()
		{
		}

		internal void _003CShowOpenAnimation_003Eb__26_0()
		{
		}
	}

	public struct PersonPointNumber
	{
		public int personId;

		public int Number;

		public int Point;
	}

	public struct PointNumber
	{
		public int Number;

		public int Point;

		public PointNumber(int _n, int _p)
		{ this = default(PointNumber); 
		}
	}




	public static ShakeDiceGameManager SP;

	public AsyncOperationHandle<GameObject> SmallGamehandler;

	internal bool enable;

	public AudioSource BGMCtrl;

	public string[] sayWords;

	public string[] delSayWords;

	public bool IsOnePoint;

	public PersonSeats[] PersonState;

	public ShakeDiceGameUIPanel UIPanel;

	public Camera m_camera;

	public ShakeDiceControl AICtrl;

	public DelayAciton delayAc;

	public VariableDelayAction vdac;

	public DelayAciton saydelayAc;

	internal PersonPointNumber nowPN;

	internal PersonPointNumber actualPN;

	[HideInInspector]
	public Dictionary<int, PersonSeats> rankPersonSeats;

	internal int nowPersonID;

	internal bool isCtrl;

	internal bool isStraight;

	internal bool isWin;

	internal bool isJumpCtrl;

	[HideInInspector]
	internal int winCount;

	[HideInInspector]
	internal int loseCount;

	[HideInInspector]
	internal int eliminatedMobs;

	[HideInInspector]
	internal int emotion;

	internal string obf8_1;

	internal bool ESC;

	internal bool isContinue;

	public bool IsEnable
	{
		get
		{
			// AUTOGEN ShakeDiceGameManager.get_IsEnable
			return this.enable;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	internal void Awake()
	{
		// AUTOGEN ShakeDiceGameManager.Awake
		ShakeDiceGameManager.SP = this;
		return;
		// END-AUTOGEN
	}

	internal void OnDestroy()
	{
		// AUTOGEN ShakeDiceGameManager.OnDestroy
		ShakeDiceGameManager.SP = null;
		return;
		// END-AUTOGEN
	}

	internal void SetEnable(bool isTrue)
	{
		// AUTOGEN ShakeDiceGameManager.SetEnable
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

	internal void End()
	{
		// AUTOGEN ShakeDiceGameManager.End
		this.ShowSettlement(Cv.B(false));
		return;
		// END-AUTOGEN
	}

	public void InitPersonSeats()
	{
	}

	internal void LoadMove1(float fmpr)
	{
	}

	internal void LoadMove2(float fmpr)
	{
	}

	public void SetMainCamera(int id)
	{
	}

	internal void NewRound()
	{
		// AUTOGEN ShakeDiceGameManager.NewRound
		this.SetAllPanel(Cv.B(true));
		this.RollDice(-1);
		return;
		// END-AUTOGEN
	}

	internal void RollDice(int _id = -1)
	{
	}

	internal void StartRound()
	{
	}

	public void ShowPlayerDice(int _point)
	{
	}

	public void SetNowRoundPointNumber(int _number, int _point)
	{
	}

	public int GetNextPersonID(int _personID)
	{
		return default;
	}

	public void NextRound()
	{
	}

	internal bool JudgeIDExist(int _personID)
	{
		return default;
	}

	public void JumpOpen()
	{
	}

	public void NormalOpen()
	{
		// AUTOGEN ShakeDiceGameManager.NormalOpen
		ShakeDiceGameUIPanel __this_00 = default;
		UnityEngine.Events.UnityAction lVar4 = default;
		DelayAciton pDVar1 = default;
		UnityEngine.Events.UnityEvent pUVar2 = default;
		this.isCtrl = false;
		__this_00 = this.UIPanel;
		if (__this_00 != null) {
			__this_00.ShowOpenTrans(this.nowPersonID);
			pDVar1 = this.delayAc;
			lVar4 = new UnityEngine.Events.UnityAction(this._NormalOpen_b__49_0);
			if ((pDVar1 != null) && (Comma.Seq(pUVar2 = pDVar1.m_event, pUVar2 != null))) {
				pUVar2.RemoveAllListeners();
				pUVar2 = pDVar1.m_event;
				if (pUVar2 != null) {
					pUVar2.AddListener(lVar4);
					pDVar1.time = 2.0f;
					pDVar1.moveTime = 0.0f;
					pDVar1.IsUpdate = true;
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	internal void AmountOfBlood(int _id, int _blood)
	{
	}

	internal void ShowOneSettlement(UnityAction _action)
	{
	}

	internal void ShowSettlement(bool isTrue)
	{
	}

	internal bool Judge(PersonPointNumber _pn, int _id)
	{
		return default;
	}

	internal bool JudgeReallyLeopard(Dice[] dices, int _point)
	{
		return default;
	}

	internal bool JudgeFakeLeopard(Dice[] dices, int _point)
	{
		return default;
	}

	internal bool JudgeStraight(Dice[] dices)
	{
		return default;
	}

	public void OnStop()
	{
	}

	public void SetAllPanel(bool isShow)
	{
	}

	public void OnContinue()
	{
	}

	internal void Update()
	{
		// AUTOGEN ShakeDiceGameManager.Update
		bool cVar1 = default;
		if ((this.enable == false) || (this.ESC != false)) {
			return;
		}
		cVar1 = Cv.B(UnityEngine.Input.GetKeyDown((UnityEngine.KeyCode)(KeyCode)0x1b));
		if (!cVar1) {
			this.Loading();
			return;
		}
		this.ClickQuitButton();
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	public void ReleaseSmallGame()
	{
	}

	internal void SmallOverAction()
	{
	}

	public void GameOver()
	{
	}

	public ShakeDiceGameManager()
	{
	}

	internal void _003CStart_003Eb__31_0()
	{
	}

	internal void _003CSetNowRoundPointNumber_003Eb__43_0()
	{
	}

	internal void _003CSetNowRoundPointNumber_003Eb__43_1()
	{
	}

	internal void _003CJumpOpen_003Eb__47_0()
	{
	}

	internal void _003CJumpOpen_003Eb__47_1()
	{
	}

	internal void _003CJumpOpen_003Eb__47_2()
	{
	}

	internal void _003CNormalOpen_003Eb__49_0()
	{
	}

	internal void _003CNormalOpen_003Eb__49_1()
	{
	}

	internal void _003CNormalOpen_003Eb__49_2()
	{
	}

	internal void _003CShowSettlement_003Eb__52_0()
	{
	}

	internal void _003CGameOver_003Eb__66_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Start_b__31_0()
	{
	}

	internal void _SetNowRoundPointNumber_b__43_0()
	{
	}

	internal void _SetNowRoundPointNumber_b__43_1()
	{
		// AUTOGEN ShakeDiceGameManager._SetNowRoundPointNumber_b__43_1
		ShakeDiceGameUIPanel __this_00 = default;
		__this_00 = this.UIPanel;
		__this_00.HideCallTheNumber();
		this.isJumpCtrl = false;
		this.NextRound();
		return;
		// END-AUTOGEN
	}

	internal void _JumpOpen_b__47_0()
	{
	}

	internal void _JumpOpen_b__47_1()
	{
	}

	internal void _JumpOpen_b__47_2()
	{
	}

	internal void _NormalOpen_b__49_0()
	{
	}

	internal void _NormalOpen_b__49_1()
	{
	}

	internal void _NormalOpen_b__49_2()
	{
		// AUTOGEN ShakeDiceGameManager._NormalOpen_b__49_2
		ShakeDiceGameUIPanel __this_00 = default;
		this.isContinue = false;
		__this_00 = this.UIPanel;
		__this_00.HideOpenTrans();
		return;
		// END-AUTOGEN
	}

	internal void _ShowSettlement_b__52_0()
	{
		// AUTOGEN ShakeDiceGameManager._ShowSettlement_b__52_0
		this.GameOver();
		return;
		// END-AUTOGEN
	}

	internal void _GameOver_b__66_0()
	{
	}

	// LAMBDAGEN-END

}
