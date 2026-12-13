using System.Runtime.InteropServices;
using DG.Tweening;
using UnityEngine;
using UnityEngine.AI;

public class RestaurantGuestPlayer : MonoBehaviour
{
	private Animator _animator;

	private NavMeshAgent _agent;

	private NavMeshObstacle _obstacle;

	private CharacterController _characterController;

	private Vector3 _targetPos;

	private GameObject _target;

	private int _tableId;

	private int _seatIndex;

	private bool _isMove;

	private bool _isMoveEnd;

	private Vector3[] _path;

	private int _pathIndex;

	private Tween _tween;

	private Vector3 _oriPos;

	public bool IsMoveEnd
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public float StopDistance
	{
		get
		{
			return default;
		}
	}

	private void Awake()
	{
	}

	public void Start()
	{
	}

	public void MoveTo(GameObject targetObj, int tableId, int seatIndex)
	{
	}

	public void MoveTo(Vector3 targetPos, GameObject targetObj = default)
	{
	}

	public void WalkOut()
	{
	}

	public void OnEnable()
	{
	}

	private void Update()
	{
	}

	public RestaurantGuestPlayer()
	{
	}
}
