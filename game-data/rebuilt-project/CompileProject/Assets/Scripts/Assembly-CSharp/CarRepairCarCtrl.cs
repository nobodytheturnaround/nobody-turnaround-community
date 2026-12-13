using System.Runtime.InteropServices;
using DG.Tweening;
using UnityEngine;
using UnityEngine.AI;

public class CarRepairCarCtrl : MonoBehaviour
{
	public SFPlayerController controller;

	internal NavMeshAgent _agent;

	internal NavMeshObstacle _obstacle;

	internal CharacterController _characterController;

	internal Vector3 _targetPos;

	internal GameObject _target;

	internal int _tableId;

	internal bool _isMove;

	internal bool _isMoveEnd;

	internal bool _isOrderOver;

	internal Vector3[] _path;

	internal int _pathIndex;

	internal Tween _tween;

	internal Vector3 _oriPos;

	public CarRepairCar car;

	public float StopDistance
	{
		get
		{
			// AUTOGEN CarRepairCarCtrl.get_StopDistance
			float fVar3 = default;
			fVar3 = (float)(((float)UnityEngine.Time.timeScale));
			return fVar3;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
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

	internal void Update()
	{
	}

	public void SetOrderState()
	{
	}

	public CarRepairCarCtrl()
	{
	}
}
