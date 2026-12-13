using DG.Tweening;
using UnityEngine;

public class BRICKPlayerController
{
	public Animator animator;

	internal Vector3 moveDir;

	internal GameObject PlayerPrefab;

	public Tween tween;

	public RZBrickState curstate;

	public BRICKPlayer player;

	internal bool isUpdate;

	internal float curTime;

	internal bool isCur;

	public void Init(GameObject prefab)
	{
	}

	public void AnimatorSpeed(float speed)
	{
	}

	public bool MoveState()
	{
		return default;
	}

	public void SetPlayState(RZBrickState player)
	{
	}

	public void PickUp()
	{
	}

	public void OnStop()
	{
		// AUTOGEN BRICKPlayerController.OnStop
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.animator;
		this.isUpdate = false;
		pUVar1.enabled = false;
		return;
		// END-AUTOGEN
	}

	public void OnContinue()
	{
		// AUTOGEN BRICKPlayerController.OnContinue
		float fVar4 = default;
		UnityEngine.Animator pUVar1 = default;
		fVar4 = (float)(((float)UnityEngine.Time.time));
		this.curTime = fVar4;
		this.isUpdate = true;
		pUVar1 = this.animator;
		pUVar1.enabled = true;
		return;
		// END-AUTOGEN
	}

	public void Update()
	{
	}

	internal void HandleCharacterMovement()
	{
	}

	public BRICKPlayerController()
	{
	}
}
