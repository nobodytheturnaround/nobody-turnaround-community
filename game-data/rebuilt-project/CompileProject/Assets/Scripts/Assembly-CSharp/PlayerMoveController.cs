using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using DG.Tweening;
using FrameWork;
using UnityEngine;
using UnityEngine.AI;
using UnityEngine.Events;

public partial class PlayerMoveController
{


	public Animator animator;

	internal Vector3 moveDir;

	internal GameObject PlayerPrefab;

	internal NavMeshObstacle obstacle;

	internal NavMeshAgent agent;

	public CharacterController character;

	public Tween tween;

	internal PlayerState curstate;

	internal int idleTagHash;

	internal MoveType _moveType;

	internal Vector3 targetPos;

	internal bool isReadyWalk;

	internal bool isWalk;

	internal UnityAction SingleClickAction;

	internal UnityAction DoubleClickAction;

	internal byte MoveState;

	internal bool isSingleClick;

	internal float lastClickTime;

	internal float IntervalTime;

	internal Tween rotateTween;

	internal float obf14_1;

	internal bool isClickDown;

	internal GameObject moveEffect;

	public bool fill;

	internal bool _isCanMove;

	internal bool _ismove;

	internal PlayerManager playerManager;

	internal CCancellationToken ctx;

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
			// AUTOGEN PlayerMoveController.get_isCanMove
			FrameWork.GameManager pFVar1 = default;
			FrameWork.PlayerManager pFVar2 = default;
			pFVar1 = FrameWork.GameManager.Instance;
			if (pFVar2._istakeoutstate == false) {
				return this._isCanMove;
			}
			return true;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	public bool isMove
	{
		get
		{
			// AUTOGEN PlayerMoveController.get_isMove
			FrameWork.GameManager pFVar1 = default;
			FrameWork.PlayerManager pFVar2 = default;
			pFVar1 = FrameWork.GameManager.Instance;
			if (pFVar2._istakeoutstate == false) {
				return this._ismove;
			}
			return true;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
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

	internal void InitMouseClick()
	{
	}

	internal void SetMoveEffect(bool isShow, Vector3 pos = default)
	{
	}

	internal bool StartPath()
	{
		return default;
	}

	internal bool StopAgent()
	{
		// AUTOGEN PlayerMoveController.StopAgent
		bool cVar2 = default;
		float fVar5 = default;
		float fVar6 = default;
		UnityEngine.AI.NavMeshAgent pUVar1 = default;
		pUVar1 = this.agent;
		cVar2 = Cv.B((pUVar1 == null));
		if (cVar2) {
			return true;
		}
		pUVar1 = this.agent;
		if (pUVar1 != null) {
			cVar2 = Cv.B(pUVar1.isOnNavMesh);
			if (!cVar2) {
				return true;
			}
			pUVar1 = this.agent;
			if (pUVar1 != null) {
				fVar5 = (float)(((float)pUVar1.remainingDistance));
				pUVar1 = this.agent;
				if (pUVar1 != null) {
					fVar6 = (float)(((float)pUVar1.stoppingDistance));
					return fVar5 <= fVar6;
				}
			}
		}
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal bool DoneAgent()
	{
		// AUTOGEN PlayerMoveController.DoneAgent
		bool bVar2 = default;
		bool cVar3 = default;
		UnityEngine.AI.NavMeshAgent pUVar1 = default;
		bVar2 = Cv.B(this.StopAgent());
		if (!Cv.B(bVar2)) {
			return false;
		}
		pUVar1 = this.agent;
		cVar3 = Cv.B(pUVar1.pathPending);
		return !cVar3;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	internal bool ToRayCheckTerrain()
	{
		return default;
	}

	internal void SetDestion()
	{
	}

	public void ReleaseMouse()
	{
	}

	internal void UpdateMouse()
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

	internal bool obf11_2()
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

	internal void _003CInitMouseClick_003Eb__40_0()
	{
	}

	internal void _003CInitMouseClick_003Eb__40_1()
	{
	}

	internal void _003CStartPath_003Eb__42_0()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _InitMouseClick_b__40_0()
	{
	}

	internal void _InitMouseClick_b__40_1()
	{
	}

	internal void _StartPath_b__42_0()
	{
	}

	// LAMBDAGEN-END

}
