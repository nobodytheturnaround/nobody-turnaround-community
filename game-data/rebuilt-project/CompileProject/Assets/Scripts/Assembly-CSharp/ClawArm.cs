using System.Collections.Generic;
using UnityEngine;

public class ClawArm : MonoBehaviour
{
	internal FixedJoint joint;

	internal ClawConnectRigid clawConnect;

	internal List<SmallGameTriggerEnter> inwall;

	internal List<SmallGameTriggerEnter> obf6_1;

	internal List<SmallGameTriggerEnter> extine;

	[SerializeField]
	internal Transform inwallObj;

	[SerializeField]
	internal Transform middleObj;

	[SerializeField]
	internal Transform extineObj;

	internal void Awake()
	{
	}

	internal void TriggerInwall(Collider collider)
	{
	}

	internal void StopTrigger(List<SmallGameTriggerEnter> list)
	{
	}

	internal ClawCraneDoll SearchDollCom(Transform colliderTrans)
	{
		return null;
	}

	internal void TriggerMiddle(Collider collider)
	{
	}

	internal void TriggerExtine(Collider collider)
	{
		// AUTOGEN ClawArm.TriggerExtine
		bool cVar1 = default;
		UnityEngine.Transform lVar3 = default;
		if (collider != null) {
			lVar3 = collider.transform;
			if (lVar3 != null) {
				cVar1 = Cv.B(lVar3.CompareTag("TableBed"));
				if (cVar1) {
					this.StopTrigger(this.extine);
				}
				return;
			}
		}
		// END-AUTOGEN
	}

	public ClawArm()
	{
	}
}
