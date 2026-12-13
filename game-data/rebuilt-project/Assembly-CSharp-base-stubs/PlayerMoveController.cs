using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using DG.Tweening;
using FrameWork;
using UnityEngine;
using UnityEngine.AI;
using UnityEngine.Events;

public class PlayerMoveController
{


	public Animator animator;

	private Vector3 moveDir;

	private GameObject PlayerPrefab;

	private NavMeshObstacle obstacle;

	private NavMeshAgent agent;

	public CharacterController character;

	public Tween tween;

	private PlayerState curstate;

	private int idleTagHash;

	private MoveType _moveType;

	private Vector3 targetPos;

	private bool isReadyWalk;

	private bool isWalk;

	private UnityAction SingleClickAction;

	private UnityAction DoubleClickAction;

	private byte MoveState;

	private bool isSingleClick;

	private float lastClickTime;

	private float IntervalTime;

	private Tween rotateTween;

	private float obf14_1;

	private bool isClickDown;

	private GameObject moveEffect;

	public bool fill;

	private bool _isCanMove;

	private bool _ismove;

	private PlayerManager playerManager;

	private CCancellationToken ctx;

	public MoveType CurMoveType
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public PlayerState GetCurState
	{
		get
		{
			return default;
		}
	}

	public bool isCanMove
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public bool isMove
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public void Init(GameObject prefab, float speed)
	{
	}

	public void CheckWrapAgentPos()
	{
	}

	private void InitMouseClick()
	{
	}

	private void SetMoveEffect(bool isShow, Vector3 pos = default)
	{
	}

	private bool StartPath()
	{
		return default;
	}

	private bool StopAgent()
	{
		return default;
	}

	private bool DoneAgent()
	{
		return default;
	}

	private bool ToRayCheckTerrain()
	{
		return default;
	}

	private void SetDestion()
	{
	}

	public void ReleaseMouse()
	{
	}

	private void UpdateMouse()
	{
	}

	public void CheckSpeedBuff(float _xishu = 0f)
	{
	}

	public void SetSpeed(float precent)
	{
	}

	public void SetPlayState(PlayerState player)
	{
	}

	public void CheckMainPlayerRainState()
	{
	}

	private bool obf11_2()
	{
		return default;
	}

	public void Update()
	{
	}

	public void Stop()
	{
	}

	public void HandleCharacterMovement()
	{
	}

	public PlayerMoveController()
	{
	}

	private void _003CInitMouseClick_003Eb__40_0()
	{
	}

	private void _003CInitMouseClick_003Eb__40_1()
	{
	}

	private void _003CStartPath_003Eb__42_0()
	{
	}
}
