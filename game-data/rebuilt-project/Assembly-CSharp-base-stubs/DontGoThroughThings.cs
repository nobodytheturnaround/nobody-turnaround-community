using UnityEngine;

public class DontGoThroughThings : MonoBehaviour
{
	public bool sendTriggerMessage;

	public LayerMask layerMask;

	public float skinWidth;

	private float minimumExtent;

	private float partialExtent;

	private float sqrMinimumExtent;

	private Vector3 previousPosition;

	private Rigidbody myRigidbody;

	private Collider myCollider;

	private void Start()
	{
	}

	private void FixedUpdate()
	{
	}

	public DontGoThroughThings()
	{
	}
}
