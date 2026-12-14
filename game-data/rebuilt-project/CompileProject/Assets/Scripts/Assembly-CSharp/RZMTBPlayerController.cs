using DG.Tweening;
using UnityEngine;

public class RZMTBPlayerController
{
	internal float moveSpeed;

	internal float rotationSpeed;

	public Animator animator;

	internal Vector3 moveDir;

	internal GameObject PlayerPrefab;

	internal CharacterController character;

	public Tween tween;

	public RZMTBPlayerState curstate;

	public RZMTBPlayer player;

	internal bool isUpdate;

	public void Init(GameObject prefab, float speed)
	{
		// AUTOGEN RZMTBPlayerController.Init
		RZMTBPlayer pRVar3 = default;
		UnityEngine.GameObject pUVar1 = default;
		UnityEngine.Animator pUVar2 = default;
		this.PlayerPrefab = prefab;
		if (prefab != null) {
			pUVar2 = prefab.GetComponent<UnityEngine.Animator>();
			this.animator = pUVar2;
			pUVar1 = this.PlayerPrefab;
			if (pUVar1 != null) {
				pRVar3 = pUVar1.GetComponent<RZMTBPlayer>();
				this.player = pRVar3;
				this.tween = null;
				this.isUpdate = true;
				pUVar2 = this.animator;
				if (pUVar2 != null) {
					pUVar2.speed = speed;
					return;
				}
			}
		}
		// END-AUTOGEN
	}

	public bool MoveState()
	{
		// AUTOGEN RZMTBPlayerController.MoveState
		int iVar1 = default;
		iVar1 = (int)(this.curstate);
		if (((long)iVar1 == 7) || (iVar1 - 2U < 4)) {
			return false;
		}
		return true;
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public void SetPlayState(RZMTBPlayerState player)
	{
	}

	public void OnStop()
	{
	}

	public void OnContinue()
	{
		// AUTOGEN RZMTBPlayerController.OnContinue
		this.isUpdate = true;
		this.SetPlayState((RZMTBPlayerState)0);
		return;
		// END-AUTOGEN
	}

	public void IsOver()
	{
		// AUTOGEN RZMTBPlayerController.IsOver
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.animator;
		this.isUpdate = false;
		pUVar1.enabled = false;
		return;
		// END-AUTOGEN
	}

	public void UnOver()
	{
		// AUTOGEN RZMTBPlayerController.UnOver
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.animator;
		this.isUpdate = true;
		pUVar1.enabled = true;
		return;
		// END-AUTOGEN
	}

	public void Update()
	{
		// AUTOGEN RZMTBPlayerController.Update
		int iVar1 = default;
		iVar1 = (int)(this.curstate);
		if ((((long)iVar1 == 7) || (iVar1 - 2U < 4)) || (this.isUpdate == false)) {
			return;
		}
		this.HandleCharacterMovement();
		return;
		// END-AUTOGEN
	}

	internal void HandleCharacterMovement()
	{
	}

	public RZMTBPlayerController()
	{
	}
}
