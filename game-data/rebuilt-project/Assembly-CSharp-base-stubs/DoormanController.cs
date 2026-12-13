using DG.Tweening;
using UnityEngine;

public class DoormanController
{
	public Animator animator;

	private Vector3 moveDir;

	private GameObject PlayerPrefab;

	private CharacterController character;

	public Tween tween;

	public RZDoormanState curstate;

	public RZDoorman player;

	private bool isUpdate;

	public void Init(GameObject prefab)
	{
	}

	public bool MoveState()
	{
		return default;
	}

	public void SetPlayState(RZDoormanState player)
	{
	}

	public void OnStop()
	{
	}

	public void AllStop()
	{
	}

	public void AllContinue()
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

	public DoormanController()
	{
	}
}
