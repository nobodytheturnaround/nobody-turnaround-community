using UnityEngine;

public class BRICKMainCamera : MonoBehaviour
{
	public Transform target;

	public float soomthTime;

	[HideInInspector]
	public Vector3 dist;

	public float speed;

	public float heightDamping;

	public void Start()
	{
	}

	internal void LateUpdate()
	{
		// AUTOGEN BRICKMainCamera.LateUpdate
		BrickGameManager pBVar1 = default;
		pBVar1 = BrickGameManager.SP;
		if (pBVar1.enable == false) {
			return;
		}
		this.MoveToPlayer();
		return;
		// END-AUTOGEN
	}

	internal void MoveToPlayer()
	{
	}

	public BRICKMainCamera()
	{
	}
}
