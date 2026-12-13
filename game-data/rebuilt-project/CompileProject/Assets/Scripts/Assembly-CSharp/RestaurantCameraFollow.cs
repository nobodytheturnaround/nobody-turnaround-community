using UnityEngine;

public class RestaurantCameraFollow : MonoBehaviour
{
	public Transform target;

	public Camera camera;

	[HideInInspector]
	public Vector3 off;

	public float heightDamping;

	public float moveSpeed;

	public float scrollSpeed;

	public float _minX;

	public float _maxX;

	public float _minZ;

	public float _maxZ;

	public float minFieldView;

	public float maxFieldView;

	public bool canWASD;

	public bool canScale;

	public bool isAround;

	public Transform centerPos;

	public void Start()
	{
	}

	internal void Update()
	{
	}

	internal void OnMouseDown()
	{
	}

	internal void LateUpdate()
	{
	}

	internal void MoveToPlayer()
	{
	}

	public void MoveToCook()
	{
	}

	public void MoveToTable()
	{
	}

	public RestaurantCameraFollow()
	{
	}

	internal float _003CMoveToCook_003Eb__21_0()
	{
		return default;
	}

	internal void _003CMoveToCook_003Eb__21_1(float x)
	{
	}

	internal float _003CMoveToTable_003Eb__22_0()
	{
		return default;
	}

	internal void _003CMoveToTable_003Eb__22_1(float x)
	{
	}
}
