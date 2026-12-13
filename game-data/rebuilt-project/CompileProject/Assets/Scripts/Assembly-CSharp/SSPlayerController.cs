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

	internal Vector3 moveDir;

	internal GameObject PlayerPrefab;

	public Tween tween;

	public SSMainPlayer player;

	public SSMainPlayerState curstate;

	public bool isUpdate;

	internal NavMeshObstacle obstacle;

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
		// AUTOGEN SSPlayerController.Update
		if (this.isUpdate == false) {
			return;
		}
		this.HandleCharacterMovement();
		return;
		// END-AUTOGEN
	}

	internal void HandleCharacterMovement()
	{
	}

	public SSPlayerController()
	{
	}
}
