using UnityEngine;

public class RZGunMainCamera : MonoBehaviour
{
	internal bool isUpdate;

	[SerializeField]
	internal float speed;

	[SerializeField]
	internal float m_val;

	internal float m_range;

	[SerializeField]
	internal Vector3 Left;

	[SerializeField]
	internal Vector3 Right;

	[SerializeField]
	internal Vector3 Down;

	[SerializeField]
	internal Vector3 Up;

	[SerializeField]
	internal Transform m_camera;

	internal Transform followTrans;

	[HideInInspector]
	public Animator anima;

	internal void Awake()
	{
	}

	internal void Update()
	{
		// AUTOGEN RZGunMainCamera.Update
		RZGunGameManager pRVar1 = default;
		if (this.isUpdate != false) {
			pRVar1 = RZGunGameManager.SP;
			if (pRVar1.IsEnable != false) {
				this.Loading();
				return;
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
	}

	public void OnReset()
	{
	}

	public void SetFollowTransform(Transform trans)
	{
		// AUTOGEN RZGunMainCamera.SetFollowTransform
		this.followTrans = trans;
		this.isUpdate = true;
		return;
		// END-AUTOGEN
	}

	public void OnStop()
	{
	}

	public void OnContinue()
	{
		// AUTOGEN RZGunMainCamera.OnContinue
		UnityEngine.Animator pUVar1 = default;
		pUVar1 = this.anima;
		this.isUpdate = true;
		pUVar1.enabled = false;
		return;
		// END-AUTOGEN
	}

	public RZGunMainCamera()
	{
	}
}
