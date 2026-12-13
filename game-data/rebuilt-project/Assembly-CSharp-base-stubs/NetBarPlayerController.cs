using DG.Tweening;
using UnityEngine;

public class NetBarPlayerController : MonoBehaviour
{
	public Animator animator;

	private Vector3 moveDir;

	private GameObject PlayerPrefab;

	private CharacterController character;

	public Tween tween;

	public NetBarManState curstate;

	private bool isUpdate;

	public void Init(GameObject prefab, float speed)
	{
	}

	public bool MoveState()
	{
		return default;
	}

	public void SetPlayState(NetBarManState player)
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

	public NetBarPlayerController()
	{
	}
}
