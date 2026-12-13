using DG.Tweening;
using UnityEngine;

public class DoormanController
{
	public Animator animator;

	internal Vector3 moveDir;

	internal GameObject PlayerPrefab;

	internal CharacterController character;

	public Tween tween;

	public RZDoormanState curstate;

	public RZDoorman player;

	internal bool isUpdate;

	public void Init(GameObject prefab)
	{
	}

	public bool MoveState()
	{
		// AUTOGEN DoormanController.MoveState
		return Cv.Z(this.curstate);
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public void SetPlayState(RZDoormanState player)
	{
	}

	public void OnStop()
	{
	}

	public void AllStop()
	{
		// AUTOGEN DoormanController.AllStop
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.animator;
		this.isUpdate = false;
		pUVar1.enabled = false;
		return;
		// END-AUTOGEN
	}

	public void AllContinue()
	{
		// AUTOGEN DoormanController.AllContinue
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.animator;
		this.isUpdate = true;
		pUVar1.enabled = true;
		return;
		// END-AUTOGEN
	}

	public void OnContinue()
	{
		// AUTOGEN DoormanController.OnContinue
		this.isUpdate = true;
		this.SetPlayState((RZDoormanState)0);
		return;
		// END-AUTOGEN
	}

	public void Update()
	{
		// AUTOGEN DoormanController.Update
		if ((Cv.Z(this.curstate)) && (this.isUpdate != false)) {
			this.HandleCharacterMovement();
			return;
		}
		return;
		// END-AUTOGEN
	}

	internal void HandleCharacterMovement()
	{
	}

	public DoormanController()
	{
	}
}
