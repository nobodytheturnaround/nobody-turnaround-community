using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using SmallGame;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.ResourceManagement.AsyncOperations;

public class ShakeDiceGameManager : MonoBehaviour
{
	[Serializable]
	public class PersonSeats
	{
		public bool isPlayer;

		public Transform personTrans;

		public GameObject personObj;

		private DelayAciton delayAciton;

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

		private int maxHp;

		[HideInInspector]
		public DiceComUI diceUI;

		public void ResetHP()
		{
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

		private void _003CHidePerson_003Eb__20_0()
		{
		}

		private void _003CShowRollAnimation_003Eb__25_0()
		{
		}

		private void _003CShowOpenAnimation_003Eb__26_0()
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

	private bool enable;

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

	private PersonPointNumber nowPN;

	private PersonPointNumber actualPN;

	[HideInInspector]
	public Dictionary<int, PersonSeats> rankPersonSeats;

	private int nowPersonID;

	private bool isCtrl;

	private bool isStraight;

	private bool isWin;

	private bool isJumpCtrl;

	[HideInInspector]
	private int winCount;

	[HideInInspector]
	private int loseCount;

	[HideInInspector]
	private int eliminatedMobs;

	[HideInInspector]
	private int emotion;

	private string obf8_1;

	private bool ESC;

	private bool isContinue;

	public bool IsEnable
	{
		get
		{
			return default;
		}
	}

	private void Awake()
	{
	}

	private void OnDestroy()
	{
	}

	private void SetEnable(bool isTrue)
	{
	}

	private void Start()
	{
	}

	private void DelayStart()
	{
	}

	private void ClickQuitButton()
	{
	}

	private void End()
	{
	}

	public void InitPersonSeats()
	{
	}

	private void LoadMove1(float fmpr)
	{
	}

	private void LoadMove2(float fmpr)
	{
	}

	public void SetMainCamera(int id)
	{
	}

	private void NewRound()
	{
	}

	private void RollDice(int _id = -1)
	{
	}

	private void StartRound()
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

	private bool JudgeIDExist(int _personID)
	{
		return default;
	}

	public void JumpOpen()
	{
	}

	public void NormalOpen()
	{
	}

	private void AmountOfBlood(int _id, int _blood)
	{
	}

	private void ShowOneSettlement(UnityAction _action)
	{
	}

	private void ShowSettlement(bool isTrue)
	{
	}

	private bool Judge(PersonPointNumber _pn, int _id)
	{
		return default;
	}

	private bool JudgeReallyLeopard(Dice[] dices, int _point)
	{
		return default;
	}

	private bool JudgeFakeLeopard(Dice[] dices, int _point)
	{
		return default;
	}

	private bool JudgeStraight(Dice[] dices)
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

	private void Update()
	{
	}

	private void Loading()
	{
	}

	public void ReleaseSmallGame()
	{
	}

	private void SmallOverAction()
	{
	}

	public void GameOver()
	{
	}

	public ShakeDiceGameManager()
	{
	}

	private void _003CStart_003Eb__31_0()
	{
	}

	private void _003CSetNowRoundPointNumber_003Eb__43_0()
	{
	}

	private void _003CSetNowRoundPointNumber_003Eb__43_1()
	{
	}

	private void _003CJumpOpen_003Eb__47_0()
	{
	}

	private void _003CJumpOpen_003Eb__47_1()
	{
	}

	private void _003CJumpOpen_003Eb__47_2()
	{
	}

	private void _003CNormalOpen_003Eb__49_0()
	{
	}

	private void _003CNormalOpen_003Eb__49_1()
	{
	}

	private void _003CNormalOpen_003Eb__49_2()
	{
	}

	private void _003CShowSettlement_003Eb__52_0()
	{
	}

	private void _003CGameOver_003Eb__66_0()
	{
	}
}
