using UnityEngine;

public class CameraFollow : MonoBehaviour
{
	public static CameraFollow Instance;

	public PlayerRange range;

	public Transform targetTrans;

	internal float lerpTime;

	internal Vector3 velocity;

	internal Vector3 offset;

	[HideInInspector]
	public bool outRange;

	internal Vector3 targetLastPos;

	internal Vector3 destination;

	internal Vector2 Xrange;

	internal Vector2 Zrange;

	internal void Awake()
	{
	}

	internal void Start()
	{
	}

	internal void Update()
	{
	}

	public CameraFollow()
	{
	}
}
