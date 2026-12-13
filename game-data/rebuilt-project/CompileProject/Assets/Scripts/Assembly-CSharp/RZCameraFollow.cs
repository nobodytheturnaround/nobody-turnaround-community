using UnityEngine;

public class RZCameraFollow : MonoBehaviour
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
		// AUTOGEN RZCameraFollow.LateUpdate
		DoormanGameManager pDVar1 = default;
		pDVar1 = DoormanGameManager.SP;
		if (pDVar1._IsEnable == false) {
			return;
		}
		this.MoveToPlayer();
		return;
		// END-AUTOGEN
	}

	internal void MoveToPlayer()
	{
	}

	public RZCameraFollow()
	{
	}
}
