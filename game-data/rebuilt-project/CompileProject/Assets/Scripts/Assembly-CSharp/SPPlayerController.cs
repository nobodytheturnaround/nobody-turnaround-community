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
		// AUTOGEN SPPlayerController.Init
		float fVar1 = default;
		SPGameManager pSVar3 = default;
		SFMainPlayer pSVar5 = default;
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
				pSVar5 = pUVar2.GetComponent<SFMainPlayer>();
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
						pSVar3 = SPGameManager.Instance;
						if ((pSVar3 != null) && (Comma.Seq(fVar1 = (float)(pSVar3.NPCSpeed), pUVar4 != null))) {
							pUVar4.speed = fVar1;
							return;
						}
					}
				}
			}
		}
		// END-AUTOGEN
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
