using System.Runtime.InteropServices;
using DG.Tweening;
using UnityEngine;
using UnityEngine.AI;

public class RestaurantGuestPlayer : MonoBehaviour
{
	internal Animator _animator;

	internal NavMeshAgent _agent;

	internal NavMeshObstacle _obstacle;

	internal CharacterController _characterController;

	internal Vector3 _targetPos;

	internal GameObject _target;

	internal int _tableId;

	internal int _seatIndex;

	internal bool _isMove;

	internal bool _isMoveEnd;

	internal Vector3[] _path;

	internal int _pathIndex;

	internal Tween _tween;

	internal Vector3 _oriPos;

	public bool IsMoveEnd
	{
		get
		{
			// AUTOGEN RestaurantGuestPlayer.get_IsMoveEnd
			return this._isMoveEnd;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
		set
		{
			// AUTOGEN RestaurantGuestPlayer.set_IsMoveEnd
			UnityEngine.AI.NavMeshAgent pUVar1 = default;
			pUVar1 = this._agent;
			this._isMoveEnd = value;
			pUVar1.enabled = Cv.B(value);
			return;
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

	internal void Awake()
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

	internal void Update()
	{
	}

	public RestaurantGuestPlayer()
	{
	}
}
