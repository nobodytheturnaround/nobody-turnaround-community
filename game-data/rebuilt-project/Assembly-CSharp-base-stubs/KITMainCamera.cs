using UnityEngine;
using UnityEngine.Events;

public class KITMainCamera : MonoBehaviour
{


	private bool isUpdate;

	private bool isFollow;

	private Vector3 targetPos;

	private Vector3 targetAngle;

	private Vector3 startPos;

	private Vector3 startAngle;

	public float speed;

	[SerializeField]
	private Transform LeftPos;

	[SerializeField]
	private Transform RightPos;

	[SerializeField]
	private Transform UpPos;

	[SerializeField]
	private Transform DownPos;

	private Vector3 dist;

	public float heightDamping;

	private UnityEvent kitEvent;

	private void Start()
	{
	}

	private void Update()
	{
	}

	public void OnStop()
	{
	}

	private void Loading()
	{
	}

	public void StopMove(UnityAction action)
	{
	}

	public void EndMove(UnityAction action)
	{
	}

	public void SetStartPos()
	{
	}

	public void StartMove(Transform target, UnityAction action)
	{
	}

	public KITMainCamera()
	{
	}
}
