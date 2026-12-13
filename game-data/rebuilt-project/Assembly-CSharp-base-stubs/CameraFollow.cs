using UnityEngine;

public class CameraFollow : MonoBehaviour
{
	public static CameraFollow Instance;

	public PlayerRange range;

	public Transform targetTrans;

	private float lerpTime;

	private Vector3 velocity;

	private Vector3 offset;

	[HideInInspector]
	public bool outRange;

	private Vector3 targetLastPos;

	private Vector3 destination;

	private Vector2 Xrange;

	private Vector2 Zrange;

	private void Awake()
	{
	}

	private void Start()
	{
	}

	private void Update()
	{
	}

	public CameraFollow()
	{
	}
}
