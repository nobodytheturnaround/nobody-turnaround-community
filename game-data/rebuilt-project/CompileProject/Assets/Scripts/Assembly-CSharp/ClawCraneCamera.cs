using UnityEngine;
using UnityEngine.Events;

public class ClawCraneCamera : MonoBehaviour
{
	public Vector3 defaultPos;

	public Vector3 defayltRot;

	public Vector3 lateralPos;

	public Vector3 lateralRot;

	[SerializeField]
	internal float moveDamping;

	[SerializeField]
	internal float moveWaterGunDam;

	[SerializeField]
	internal float speed;

	[SerializeField]
	internal float angle;

	[HideInInspector]
	public bool IsChange;

	internal bool isUpdate;

	internal Vector3 targetPos;

	internal Vector3 targetAngle;

	internal UnityEvent nowEvent;

	public void Init()
	{
	}

	public void ClickChangeBtn(UnityAction action)
	{
	}

	public void ClickChangeBtn()
	{
	}

	public ClawCraneCamera()
	{
	}
}
