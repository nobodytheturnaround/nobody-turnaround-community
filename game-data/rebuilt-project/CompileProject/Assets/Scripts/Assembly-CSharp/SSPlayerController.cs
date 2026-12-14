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
		// AUTOGEN SSPlayerController.Init
		float fVar1 = default;
		SecurityStaffGameManager pSVar3 = default;
		SSMainPlayer pSVar5 = default;
		UnityEngine.GameObject pUVar2 = default;
		UnityEngine.Animator pUVar4 = default;
		UnityEngine.AI.NavMeshObstacle pUVar6 = default;
		this.PlayerPrefab = prefab;
		this.curstate = 0;
		if (prefab != null) {
			pUVar4 = prefab.GetComponent<UnityEngine.Animator>();
			this.animator = pUVar4;
			pUVar2 = this.PlayerPrefab;
			if (pUVar2 != null) {
				pSVar5 = pUVar2.GetComponent<SSMainPlayer>();
				this.player = pSVar5;
				pUVar2 = this.PlayerPrefab;
				if (pUVar2 != null) {
					pUVar6 = pUVar2.GetComponent<UnityEngine.AI.NavMeshObstacle>();
					this.obstacle = pUVar6;
					this.tween = null;
					this.isUpdate = true;
					if (pUVar6 != null) {
						pUVar6.enabled = false;
						pUVar4 = this.animator;
						pSVar3 = SecurityStaffGameManager.Instance;
						if ((pSVar3 != null) && (Comma.Seq(fVar1 = (float)(pSVar3.mainSpeed), pUVar4 != null))) {
							pUVar4.speed = fVar1;
							return;
						}
					}
				}
			}
		}
		// END-AUTOGEN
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
