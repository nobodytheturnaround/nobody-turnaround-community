using UnityEngine;

public class HomeCamera : MonoBehaviour
{
	public Transform target;

	public float soomthTime;

	internal Vector3 offest;

	internal float heightDamping;

	public void Start()
	{
	}

	internal void LateUpdate()
	{
		// AUTOGEN HomeCamera.LateUpdate
		this.MoveToPlayer();
		return;
		// END-AUTOGEN
	}

	internal void MoveToPlayer()
	{
	}

	public HomeCamera()
	{
	}
}
