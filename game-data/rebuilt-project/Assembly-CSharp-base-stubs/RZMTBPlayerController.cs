using DG.Tweening;
using UnityEngine;

public class RZMTBPlayerController
{
	private float moveSpeed;

	private float rotationSpeed;

	public Animator animator;

	private Vector3 moveDir;

	private GameObject PlayerPrefab;

	private CharacterController character;

	public Tween tween;

	public RZMTBPlayerState curstate;

	public RZMTBPlayer player;

	private bool isUpdate;

	public void Init(GameObject prefab, float speed)
	{
	}

	public bool MoveState()
	{
		return default;
	}

	public void SetPlayState(RZMTBPlayerState player)
	{
	}

	public void OnStop()
	{
	}

	public void OnContinue()
	{
	}

	public void IsOver()
	{
	}

	public void UnOver()
	{
	}

	public void Update()
	{
	}

	private void HandleCharacterMovement()
	{
	}

	public RZMTBPlayerController()
	{
	}
}
