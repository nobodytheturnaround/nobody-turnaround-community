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

	internal Vector3 moveDir;

	internal GameObject PlayerPrefab;

	public Tween tween;

	public SFMainPlayer player;

	public SFMainPlayerState curstate;

	public bool isUpdate;

	internal NavMeshObstacle obstacle;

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
		// AUTOGEN SPPlayerController.Update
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

	public SPPlayerController()
	{
	}
}
