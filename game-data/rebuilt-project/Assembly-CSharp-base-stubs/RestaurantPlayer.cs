using System.Runtime.InteropServices;
using DG.Tweening;
using UnityEngine;
using UnityEngine.AI;

public class RestaurantPlayer : MonoBehaviour
{
	public SFPlayerController controller;

	public Collider CheckActiveCollider;

	public RestaurantWorker waiter;

	private Animator _animator;

	private NavMeshAgent _agent;

	private NavMeshObstacle _obstacle;

	private CharacterController _characterController;

	private Vector3 _targetPos;

	private GameObject _target;

	private int _tableId;

	private bool _isMove;

	private bool _isMoveEnd;

	private bool _isOrderOver;

	private Vector3[] _path;

	private int _pathIndex;

	private Tween _tween;

	private Vector3 _oriPos;

	public bool IsOrderOver
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public bool IsMoveEnd
	{
		get
		{
			return default;
		}
	}

	public float StopDistance
	{
		get
		{
			return default;
		}
	}

	public void Start()
	{
	}

	public void MoveTo(GameObject targetObj, int tableId = -1)
	{
	}

	public void MoveTo(Vector3 targetPos, GameObject targetObj = default, int tableId = -1)
	{
	}

	public void OnEnable()
	{
	}

	private void Update()
	{
	}

	private void OnTriggerEnter(Collider other)
	{
	}

	public void SetOrderState()
	{
	}

	public RestaurantPlayer()
	{
	}

	private void _003CUpdate_003Eb__26_0()
	{
	}

	private void _003CUpdate_003Eb__26_1()
	{
	}
}
