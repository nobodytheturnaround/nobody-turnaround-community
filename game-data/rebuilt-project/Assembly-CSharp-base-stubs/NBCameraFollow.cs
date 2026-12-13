using UnityEngine;

public class NBCameraFollow : MonoBehaviour
{
	public Transform target;

	[HideInInspector]
	public float soomthTime;

	public Transform Left;

	public Transform Right;

	public Transform Forward;

	public Transform Back;

	[HideInInspector]
	public Vector3 dist;

	[HideInInspector]
	public float heightDamping;

	public void Start()
	{
	}

	private void LateUpdate()
	{
	}

	private void MoveToPlayer()
	{
	}

	public NBCameraFollow()
	{
	}
}
