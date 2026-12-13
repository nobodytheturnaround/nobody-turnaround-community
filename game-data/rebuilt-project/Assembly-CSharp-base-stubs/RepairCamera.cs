using UnityEngine;
using UnityEngine.Events;

public class RepairCamera : MonoBehaviour
{
	[SerializeField]
	private float HWdistance;

	[SerializeField]
	private float HVdistance;

	[SerializeField]
	private float speedHight;

	[SerializeField]
	private float speedWidth;

	[SerializeField]
	private float moveZforward;

	[SerializeField]
	private float moveZmid;

	[SerializeField]
	private float moveZback;

	[SerializeField]
	private float moveDamping;

	[SerializeField]
	private float moveWaterGunDam;

	[SerializeField]
	private float speed;

	[HideInInspector]
	public Vector3 initialPos;

	[HideInInspector]
	public Vector3 initialAge;

	[HideInInspector]
	public bool IsUpdate;

	private UnityEvent NowEvent;

	private Vector3 targetPos;

	private Vector3 targetAngle;

	private bool IsHorizontalMove;

	private Vector3 targetHAngle;

	private Vector3 targetVAngle;

	[SerializeField]
	private float angle;

	private bool isMove;

	private float obf3_1;

	public void Init()
	{
	}

	private void Update()
	{
	}

	private void Move()
	{
	}

	public void OnMoveReset(UnityAction action)
	{
	}

	private bool Judge(Vector3 angle1, Vector3 angle2)
	{
		return default;
	}

	private void Loading()
	{
	}

	private void Horizontal()
	{
	}

	private void OnHorizontalMove()
	{
	}

	private void MoveTo(float _old, float _new)
	{
	}

	public RepairCamera()
	{
	}
}
