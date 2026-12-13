using DG.Tweening;
using UnityEngine;

public class BRICKPlayerController
{
	public Animator animator;

	private Vector3 moveDir;

	private GameObject PlayerPrefab;

	public Tween tween;

	public RZBrickState curstate;

	public BRICKPlayer player;

	private bool isUpdate;

	private float curTime;

	private bool isCur;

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
	}

	public void OnContinue()
	{
	}

	public void Update()
	{
	}

	private void HandleCharacterMovement()
	{
	}

	public BRICKPlayerController()
	{
	}
}
