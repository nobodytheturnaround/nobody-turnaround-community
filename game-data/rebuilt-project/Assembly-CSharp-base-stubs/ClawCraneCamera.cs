using UnityEngine;
using UnityEngine.Events;

public class ClawCraneCamera : MonoBehaviour
{
	public Vector3 defaultPos;

	public Vector3 defayltRot;

	public Vector3 lateralPos;

	public Vector3 lateralRot;

	[SerializeField]
	private float moveDamping;

	[SerializeField]
	private float moveWaterGunDam;

	[SerializeField]
	private float speed;

	[SerializeField]
	private float angle;

	[HideInInspector]
	public bool IsChange;

	private bool isUpdate;

	private Vector3 targetPos;

	private Vector3 targetAngle;

	private UnityEvent nowEvent;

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
