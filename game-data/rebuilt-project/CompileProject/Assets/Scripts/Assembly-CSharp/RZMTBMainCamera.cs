using UnityEngine;

public class RZMTBMainCamera : MonoBehaviour
{
	public float soomthTime;

	[HideInInspector]
	public Transform player;

	[HideInInspector]
	public Vector3 dist;

	[HideInInspector]
	public bool isUpdate;

	public Transform Left;

	public Transform Right;

	public Transform Forward;

	public Transform Back;

	public Transform MoveCamera;

	public float speed;

	public float heightDamping;

	internal void LateUpdate()
	{
		// AUTOGEN RZMTBMainCamera.LateUpdate
		RZMTBGameMgr __this_00 = default;
		bool bVar1 = default;
		__this_00 = RZMTBGameMgr.Instance;
		bVar1 = Cv.B(__this_00.IsEnabled);
		if (bVar1) {
			this.MoveToPlayer();
			return;
		}
		return;
		// END-AUTOGEN
	}

	internal void MoveToPlayer()
	{
	}

	public void InitDistance()
	{
	}

	public RZMTBMainCamera()
	{
	}
}
