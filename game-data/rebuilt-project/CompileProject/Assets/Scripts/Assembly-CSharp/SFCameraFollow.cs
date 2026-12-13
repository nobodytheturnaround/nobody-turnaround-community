using UnityEngine;

public class SFCameraFollow : MonoBehaviour
{
	public Transform target;

	public float soomthTime;

	[HideInInspector]
	public Vector3 dist;

	public float heightDamping;

	public void Start()
	{
	}

	internal void LateUpdate()
	{
		// AUTOGEN SFCameraFollow.LateUpdate
		this.MoveToPlayer();
		return;
		// END-AUTOGEN
	}

	internal void MoveToPlayer()
	{
	}

	public SFCameraFollow()
	{
	}
}
