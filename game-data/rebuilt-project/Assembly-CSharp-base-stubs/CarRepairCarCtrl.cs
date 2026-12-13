using System.Runtime.InteropServices;
using DG.Tweening;
using UnityEngine;
using UnityEngine.AI;

public class CarRepairCarCtrl : MonoBehaviour
{
	public SFPlayerController controller;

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

	public CarRepairCar car;

	public float StopDistance
	{
		get
		{
			return default;
		}
	}

	public NavMeshAgent Agent
	{
		get
		{
			return null;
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

	public void SetOrderState()
	{
	}

	public CarRepairCarCtrl()
	{
	}
}
