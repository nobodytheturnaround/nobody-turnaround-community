using UnityEngine;
using UnityEngine.Events;

public class KITMainCamera : MonoBehaviour
{


	internal bool isUpdate;

	internal bool isFollow;

	internal Vector3 targetPos;

	internal Vector3 targetAngle;

	internal Vector3 startPos;

	internal Vector3 startAngle;

	public float speed;

	[SerializeField]
	internal Transform LeftPos;

	[SerializeField]
	internal Transform RightPos;

	[SerializeField]
	internal Transform UpPos;

	[SerializeField]
	internal Transform DownPos;

	internal Vector3 dist;

	public float heightDamping;

	internal UnityEvent kitEvent;

	internal void Start()
	{
	}

	internal void Update()
	{
		// AUTOGEN KITMainCamera.Update
		KITChopGameManager pKVar1 = default;
		if (this.isUpdate != false) {
			pKVar1 = KITChopGameManager.SP;
			if (pKVar1.enable != false) {
				this.Loading();
				return;
			}
		}
		return;
		// END-AUTOGEN
	}

	public void OnStop()
	{
		// AUTOGEN KITMainCamera.OnStop
		this.isFollow = false;
		return;
		// END-AUTOGEN
	}

	internal void Loading()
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
