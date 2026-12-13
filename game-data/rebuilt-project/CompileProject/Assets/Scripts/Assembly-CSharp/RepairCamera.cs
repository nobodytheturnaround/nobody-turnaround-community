using UnityEngine;
using UnityEngine.Events;

public class RepairCamera : MonoBehaviour
{
	[SerializeField]
	internal float HWdistance;

	[SerializeField]
	internal float HVdistance;

	[SerializeField]
	internal float speedHight;

	[SerializeField]
	internal float speedWidth;

	[SerializeField]
	internal float moveZforward;

	[SerializeField]
	internal float moveZmid;

	[SerializeField]
	internal float moveZback;

	[SerializeField]
	internal float moveDamping;

	[SerializeField]
	internal float moveWaterGunDam;

	[SerializeField]
	internal float speed;

	[HideInInspector]
	public Vector3 initialPos;

	[HideInInspector]
	public Vector3 initialAge;

	[HideInInspector]
	public bool IsUpdate;

	internal UnityEvent NowEvent;

	internal Vector3 targetPos;

	internal Vector3 targetAngle;

	internal bool IsHorizontalMove;

	internal Vector3 targetHAngle;

	internal Vector3 targetVAngle;

	[SerializeField]
	internal float angle;

	internal bool isMove;

	internal float obf3_1;

	public void Init()
	{
	}

	internal void Update()
	{
		// AUTOGEN RepairCamera.Update
		RepairGameManager pRVar1 = default;
		pRVar1 = RepairGameManager.SP;
		if ((pRVar1._IsEnable != false) && (this.IsUpdate != false)) {
			this.Horizontal();
			if (this.IsHorizontalMove != false) {
				this.OnHorizontalMove();
			}
		}
		if ((this.isMove == false) || (this.IsUpdate != false)) {
			return;
		}
		this.Move();
		return;
		// END-AUTOGEN
	}

	internal void Move()
	{
	}

	public void OnMoveReset(UnityAction action)
	{
	}

	internal bool Judge(Vector3 angle1, Vector3 angle2)
	{
		return default;
	}

	internal void Loading()
	{
		// AUTOGEN RepairCamera.Loading
		this.Horizontal();
		if (this.IsHorizontalMove == false) {
			return;
		}
		this.OnHorizontalMove();
		return;
		// END-AUTOGEN
	}

	internal void Horizontal()
	{
	}

	internal void OnHorizontalMove()
	{
	}

	internal void MoveTo(float _old, float _new)
	{
	}

	public RepairCamera()
	{
	}
}
