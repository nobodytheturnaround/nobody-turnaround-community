using DG.Tweening;
using UnityEngine;
using UnityEngine.AI;

public class SPPlayerController : MonoBehaviour
{
	public enum SFMainPlayerState
	{
		Normal = 0,
		Work = 1,
		Walk = 2
	}

	public Animator animator;

	private Vector3 moveDir;

	private GameObject PlayerPrefab;

	public Tween tween;

	public SFMainPlayer player;

	public SFMainPlayerState curstate;

	public bool isUpdate;

	private NavMeshObstacle obstacle;

	public void Init(GameObject prefab)
	{
	}

	public void SetPlayState(SFMainPlayerState player)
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

	public SPPlayerController()
	{
	}
}
