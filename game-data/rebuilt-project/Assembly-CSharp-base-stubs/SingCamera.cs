using UnityEngine;

public class SingCamera : MonoBehaviour
{
	public Vector3[] lookat_vectors;

	public Transform[] moveat_pos;

	public float[] move_times;

	public Vector3 lookat4_0_vector;

	public Transform cameraTransform;

	public Transform moveat4_0_pos;

	public Transform lookAtTrans;

	private bool IsUpdate;

	private int moveCnt;

	private bool isStop;

	private Vector3 cameraTarget;

	private Vector3 cameraCurPos;

	private Vector3 lookTarget;

	private Vector3 lookCurPos;

	private float timeTarget;

	private float nowTime;

	private void Start()
	{
	}

	public void StartMove()
	{
	}

	public void ContinueMove()
	{
	}

	public void StopMove()
	{
	}

	private void Update()
	{
	}

	private void SetTarget(int cnt)
	{
	}

	private void CameraMovementCtrl()
	{
	}

	public SingCamera()
	{
	}
}
