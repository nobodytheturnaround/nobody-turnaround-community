using UnityEngine;

public class MTBCubeVo : MonoBehaviour
{
	public RZExpressState CubeState;

	public IntVector3[] CubePos;

	public Vector3 Pos;

	public float targetz;

	internal bool isMove;

	internal float speed;

	public void SetStop(bool isStop)
	{
		// AUTOGEN MTBCubeVo.SetStop
		this.isMove = !Cv.B(isStop);
		return;
		// END-AUTOGEN
	}

	public void InitToConveyor(float _speed, int conveyorID = -1)
	{
	}

	public void InitToGround()
	{
	}

	public void InitToContainer()
	{
	}

	internal void Update()
	{
	}

	public void OpenCollider()
	{
	}

	public void CloseCollider()
	{
	}

	public MTBCubeVo()
	{
	}
}
