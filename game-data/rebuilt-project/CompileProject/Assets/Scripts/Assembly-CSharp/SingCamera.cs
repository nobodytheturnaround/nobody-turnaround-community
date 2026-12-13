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

	internal bool IsUpdate;

	internal int moveCnt;

	internal bool isStop;

	internal Vector3 cameraTarget;

	internal Vector3 cameraCurPos;

	internal Vector3 lookTarget;

	internal Vector3 lookCurPos;

	internal float timeTarget;

	internal float nowTime;

	internal void Start()
	{
		// AUTOGEN SingCamera.Start
		this.IsUpdate = false;
		this.isStop = false;
		return;
		// END-AUTOGEN
	}

	public void StartMove()
	{
	}

	public void ContinueMove()
	{
		// AUTOGEN SingCamera.ContinueMove
		this.IsUpdate = true;
		this.isStop = false;
		return;
		// END-AUTOGEN
	}

	public void StopMove()
	{
		// AUTOGEN SingCamera.StopMove
		this.isStop = true;
		this.IsUpdate = false;
		return;
		// END-AUTOGEN
	}

	internal void Update()
	{
	}

	internal void SetTarget(int cnt)
	{
	}

	internal void CameraMovementCtrl()
	{
	}

	public SingCamera()
	{
	}
}
