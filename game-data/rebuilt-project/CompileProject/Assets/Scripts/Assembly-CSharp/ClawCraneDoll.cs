using UnityEngine;

public class ClawCraneDoll : MonoBehaviour
{
	internal Rigidbody rigid;

	public void SetRigidbody(bool isKinematic)
	{
		// AUTOGEN ClawCraneDoll.SetRigidbody
		bool cVar1 = default;
		UnityEngine.Transform lVar3 = default;
		UnityEngine.Rigidbody pUVar4 = default;
		pUVar4 = this.rigid;
		cVar1 = Cv.B((pUVar4 == null));
		if (cVar1) {
			lVar3 = this.transform;
			if (lVar3 == null) {
				throw new System.NullReferenceException();
			}
			lVar3 = lVar3.GetChild(0);
			if (lVar3 == null) {
				throw new System.NullReferenceException();
			}
			pUVar4 = lVar3.GetComponent<UnityEngine.Rigidbody>();
			this.rigid = pUVar4;
		}
		pUVar4 = this.rigid;
		if (pUVar4 != null) {
			pUVar4.isKinematic = Cv.B(isKinematic);
			pUVar4 = this.rigid;
			if (pUVar4 != null) {
				pUVar4.useGravity = Cv.B(!Cv.B(isKinematic));
				return;
			}
		}
		throw new System.NullReferenceException();
		// END-AUTOGEN
	}

	public ClawCraneDoll()
	{
	}
}
