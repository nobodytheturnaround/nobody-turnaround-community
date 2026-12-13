using UnityEngine;

public class RZGunMainCamera : MonoBehaviour
{
	private bool isUpdate;

	[SerializeField]
	private float speed;

	[SerializeField]
	private float m_val;

	private float m_range;

	[SerializeField]
	private Vector3 Left;

	[SerializeField]
	private Vector3 Right;

	[SerializeField]
	private Vector3 Down;

	[SerializeField]
	private Vector3 Up;

	[SerializeField]
	private Transform m_camera;

	private Transform followTrans;

	[HideInInspector]
	public Animator anima;

	private void Awake()
	{
	}

	private void Update()
	{
	}

	private void Loading()
	{
	}

	public void OnReset()
	{
	}

	public void SetFollowTransform(Transform trans)
	{
	}

	public void OnStop()
	{
	}

	public void OnContinue()
	{
	}

	public RZGunMainCamera()
	{
	}
}
