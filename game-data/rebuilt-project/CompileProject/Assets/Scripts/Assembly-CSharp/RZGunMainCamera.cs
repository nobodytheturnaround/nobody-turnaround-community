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
		// AUTOGEN RZGunMainCamera.Awake
		UnityEngine.Transform lVar2 = default;
		UnityEngine.Animator pUVar3 = default;
		lVar2 = this.transform;
		if (lVar2 != null) {
			lVar2 = lVar2.GetChild(0);
			if (lVar2 != null) {
				pUVar3 = lVar2.GetComponent<UnityEngine.Animator>();
				this.anima = pUVar3;
				if (pUVar3 != null) {
					pUVar3.enabled = false;
					return;
				}
			}
		}
		// END-AUTOGEN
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
		// AUTOGEN RZGunMainCamera.OnStop
		UnityEngine.Animator pUVar1 = default;
		this.isUpdate = false;
		pUVar1 = this.anima;
		if (pUVar1 != null) {
			pUVar1.enabled = true;
			pUVar1 = this.anima;
			if (pUVar1 != null) {
				pUVar1.Play("");
				return;
			}
		}
		// END-AUTOGEN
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
