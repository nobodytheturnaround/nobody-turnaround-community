using UnityEngine;

public class SPCameraFollow : MonoBehaviour
{
	public Transform target;

	public float soomthTime;

	[HideInInspector]
	public Vector3 dist;

	internal float heightDamping;

	public void Start()
	{
	}

	internal void LateUpdate()
	{
		// AUTOGEN SPCameraFollow.LateUpdate
		this.MoveToPlayer();
		return;
		// END-AUTOGEN
	}

	internal void MoveToPlayer()
	{
	}

	public SPCameraFollow()
	{
	}
}
