using Sirenix.OdinInspector;
using UnityEngine;
using UnityEngine.AI;

public class RZNPCConfig : SerializedMonoBehaviour
{
	internal NavMeshAgent ag;

	public bool isPlay;

	internal Animator at;

	public bool GetDisContain()
	{
		return default;
	}

	public void Init()
	{
		// AUTOGEN RZNPCConfig.Init
		UnityEngine.Animator pUVar1 = default;
		UnityEngine.AI.NavMeshAgent pUVar2 = default;
		pUVar1 = this.GetComponent<UnityEngine.Animator>();
		this.at = pUVar1;
		pUVar2 = this.GetComponent<UnityEngine.AI.NavMeshAgent>();
		this.ag = pUVar2;
		if (pUVar2 != null) {
			pUVar2.updatePosition = false;
			pUVar2 = this.ag;
			if (pUVar2 != null) {
				pUVar2.autoRepath = true;
				return;
			}
		}
		// END-AUTOGEN
	}

	internal void OnAnimatorMove()
	{
	}

	public void SetDestination(Vector3 pos)
	{
	}

	public void DestroyThisNPC()
	{
		// AUTOGEN RZNPCConfig.DestroyThisNPC
		UnityEngine.GameObject uVar2 = default;
		uVar2 = this.gameObject;
		UnityEngine.Object.Destroy(uVar2);
		return;
		// END-AUTOGEN
	}

	public void ChangeDestination(Vector3 pos)
	{
	}

	public void ChangeSpeed(float speed)
	{
		// AUTOGEN RZNPCConfig.ChangeSpeed
		UnityEngine.AI.NavMeshAgent pUVar1 = default;
		pUVar1 = this.ag;
		pUVar1.speed = speed;
		return;
		// END-AUTOGEN
	}

	public RZNPCConfig()
	{
	}
}
