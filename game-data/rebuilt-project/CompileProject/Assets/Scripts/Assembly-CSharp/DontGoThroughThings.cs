using UnityEngine;

public class DontGoThroughThings : MonoBehaviour
{
	public bool sendTriggerMessage;

	public LayerMask layerMask;

	public float skinWidth;

	internal float minimumExtent;

	internal float partialExtent;

	internal float sqrMinimumExtent;

	internal Vector3 previousPosition;

	internal Rigidbody myRigidbody;

	internal Collider myCollider;

	internal void Start()
	{
	}

	internal void FixedUpdate()
	{
	}

	public DontGoThroughThings()
	{
	}
}
