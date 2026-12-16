using System.Runtime.InteropServices;
using DG.Tweening;
using UnityEngine;
using UnityEngine.AI;

public partial class RestaurantPlayer : MonoBehaviour
{
	public SFPlayerController controller;

	public Collider CheckActiveCollider;

	public RestaurantWorker waiter;

	internal Animator _animator;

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

	public bool IsOrderOver
	{
		get
		{
			// AUTOGEN RestaurantPlayer.get_IsOrderOver
			return this._isOrderOver;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
		}
	}

	public bool IsMoveEnd
	{
		get
		{
			// AUTOGEN RestaurantPlayer.get_IsMoveEnd
			return this._isMoveEnd;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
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

	internal void Update()
	{
	}

	internal void OnTriggerEnter(Collider other)
	{
	}

	public void SetOrderState()
	{
	}

	public RestaurantPlayer()
	{
	}

	internal void _003CUpdate_003Eb__26_0()
	{
	}

	internal void _003CUpdate_003Eb__26_1()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Update_b__26_0()
	{
	}

	internal void _Update_b__26_1()
	{
		// AUTOGEN RestaurantPlayer._Update_b__26_1
		this._isMoveEnd = true;
		return;
		// END-AUTOGEN
	}

	// LAMBDAGEN-END

}
