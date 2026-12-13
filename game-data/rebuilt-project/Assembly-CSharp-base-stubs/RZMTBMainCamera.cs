using UnityEngine;

public class RZMTBMainCamera : MonoBehaviour
{
	public float soomthTime;

	[HideInInspector]
	public Transform player;

	[HideInInspector]
	public Vector3 dist;

	[HideInInspector]
	public bool isUpdate;

	public Transform Left;

	public Transform Right;

	public Transform Forward;

	public Transform Back;

	public Transform MoveCamera;

	public float speed;

	public float heightDamping;

	private void LateUpdate()
	{
	}

	private void MoveToPlayer()
	{
	}

	public void InitDistance()
	{
	}

	public RZMTBMainCamera()
	{
	}
}
