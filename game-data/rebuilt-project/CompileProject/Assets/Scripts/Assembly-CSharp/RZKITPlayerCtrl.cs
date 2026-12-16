using DG.Tweening;
using UnityEngine;
using UnityEngine.Events;

public class RZKITPlayerCtrl
{
	internal float moveSpeed;

	internal float normalizeSpeed;

	public Animator animator;

	internal Vector3 moveDir;

	internal GameObject PlayerPrefab;

	internal CharacterController character;

	public Tween tween;

	public RZKITPlayerState curstate;

	public KITChopPlayer player;

	internal bool isUpdate;

	internal UnityEvent kitEvent;

	internal bool isTake;

	internal bool isPlane;

	internal bool isTakeLoaing;

	internal bool isPlaneLoaing;

	internal bool isChange;

	public bool MoveState
	{
		get
		{
			// AUTOGEN RZKITPlayerCtrl.get_MoveState
			return (long)this.curstate == 6;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public void Init(GameObject prefab, float speed)
	{
	}

	public void SetPlayState(RZKITPlayerState player)
	{
	}

	public void Update()
	{
		// AUTOGEN RZKITPlayerCtrl.Update
		this.HandleCharacterMovement();
		return;
		// END-AUTOGEN
	}

	public void AnimatorCtrl()
	{
	}

	public void TakeToTake()
	{
		// AUTOGEN RZKITPlayerCtrl.TakeToTake
		UnityEngine.Animator pUVar1 = default;
		this.curstate = (RZKITPlayerState)(4);
		pUVar1 = this.animator;
		pUVar1.Play("carryIdle");
		return;
		// END-AUTOGEN
	}

	public void Anima_ShowTake(UnityAction action)
	{
	}

	public void Anima_ShowPlane(UnityAction action)
	{
	}

	public void OnReset()
	{
	}

	public void OnStop()
	{
	}

	public void End()
	{
	}

	public void OnContinue()
	{
		// AUTOGEN RZKITPlayerCtrl.OnContinue
		UnityEngine.CharacterController pUVar1 = default;
		pUVar1 = this.character;
		pUVar1.enabled = true;
		this.isUpdate = true;
		return;
		// END-AUTOGEN
	}

	internal void HandleCharacterMovement()
	{
	}

	public bool IsContainPosYFloat(float angle1, float angle2, float number = 0.01f)
	{
		return default;
	}

	public RZKITPlayerCtrl()
	{
	}
}
