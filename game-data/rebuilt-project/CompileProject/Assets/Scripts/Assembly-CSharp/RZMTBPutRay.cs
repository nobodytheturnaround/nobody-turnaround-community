using UnityEngine;

public class RZMTBPutRay : MonoBehaviour
{
	public GameObject Cube;

	public bool isGround;

	public void OnInit()
	{
		// AUTOGEN RZMTBPutRay.OnInit
		if (this.isGround == false) {
			this.Cube = null;
		}
		return;
		// END-AUTOGEN
	}

	internal void OnTriggerEnter(Collider other)
	{
		// AUTOGEN RZMTBPutRay.OnTriggerEnter
		bool cVar1 = default;
		UnityEngine.GameObject pUVar5 = default;
		object uVar3 = default;
		UnityEngine.GameObject uVar4 = default;
		if (this.isGround == false) {
			uVar3 = other.gameObject;
			uVar4 = this.gameObject;
			cVar1 = Cv.B((((UnityEngine.GameObject)uVar3) != uVar4));
			if (cVar1) {
				uVar3 = other.GetComponent<MTBCubeVo>();
				cVar1 = Cv.B((((MTBCubeVo)uVar3) != null));
				if (!cVar1) {
					uVar3 = other.GetComponent<RZMTBPutRay>();
					cVar1 = Cv.B((((RZMTBPutRay)uVar3) != null));
					if (!cVar1) {
						uVar3 = other.GetComponent<RZMTBBoxVo>();
						cVar1 = Cv.B((((RZMTBBoxVo)uVar3) != null));
						if (!cVar1) {
							return;
						}
					}
				}
				pUVar5 = other.gameObject;
				this.Cube = pUVar5;
			}
		}
		return;
		// END-AUTOGEN
	}

	internal void OnTriggerExit(Collider other)
	{
	}

	public RZMTBPutRay()
	{
	}
}
