using DG.Tweening;
using UnityEngine;
using UnityEngine.AI;

public class SSPlayerController : MonoBehaviour
{
	public enum SSMainPlayerState
	{
		Normal = 0,
		Stop = 1,
		Release = 2,
		Walk = 3
	}

	public Animator animator;

	private Vector3 moveDir;

	private GameObject PlayerPrefab;

	public Tween tween;

	public SSMainPlayer player;

	public SSMainPlayerState curstate;

	public bool isUpdate;

	private NavMeshObstacle obstacle;

	public void Init(GameObject prefab)
	{
	}

	public void SetPlayState(SSMainPlayerState player)
	{
	}

	public void ControllerStop()
	{
	}

	public void SetPlayerisMove(bool isMove)
	{
	}

	public void Update()
	{
	}

	private void HandleCharacterMovement()
	{
	}

	public SSPlayerController()
	{
	}
}
