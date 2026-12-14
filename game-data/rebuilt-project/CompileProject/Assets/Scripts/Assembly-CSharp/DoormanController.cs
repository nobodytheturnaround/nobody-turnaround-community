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
		// AUTOGEN DoormanController.Init
		RZDoorman pRVar5 = default;
		UnityEngine.GameObject pUVar1 = default;
		UnityEngine.Animator pUVar2 = default;
		UnityEngine.CharacterController pUVar3 = default;
		this.PlayerPrefab = prefab;
		if (prefab != null) {
			pUVar2 = prefab.GetComponent<UnityEngine.Animator>();
			this.animator = pUVar2;
			pUVar1 = this.PlayerPrefab;
			if (pUVar1 != null) {
				pUVar3 = pUVar1.GetComponent<UnityEngine.CharacterController>();
				this.character = pUVar3;
				if (pUVar3 != null) {
					pUVar3.enabled = true;
					pUVar1 = this.PlayerPrefab;
					if (pUVar1 != null) {
						pRVar5 = pUVar1.GetComponent<RZDoorman>();
						this.player = pRVar5;
						this.tween = null;
						this.isUpdate = true;
						return;
					}
				}
			}
		}
		// END-AUTOGEN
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
