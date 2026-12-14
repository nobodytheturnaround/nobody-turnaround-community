using UnityEngine;

public class MTBCubeForce : MonoBehaviour
{
	public MTBDirection m_dir;

	internal bool isTrigger;

	internal Transform player;

	internal Vector3 dis;

	public GameObject TestObj;

	internal GameObject m_test;

	internal void Update()
	{
		// AUTOGEN MTBCubeForce.Update
		return;
		// END-AUTOGEN
	}

	internal void Loading()
	{
		// AUTOGEN MTBCubeForce.Loading
		return;
		// END-AUTOGEN
	}

	internal void PushLeft()
	{
	}

	internal void PushRight()
	{
	}

	internal void PushBack()
	{
	}

	internal void OnTriggerEnter(Collider other)
	{
	}

	internal void OnTriggerExit(Collider other)
	{
		// AUTOGEN MTBCubeForce.OnTriggerExit
		bool cVar2 = default;
		UnityEngine.GameObject pUVar1 = default;
		RZMTBPlayer uVar3 = default;
		uVar3 = other.GetComponent<RZMTBPlayer>();
		cVar2 = Cv.B((uVar3 != null));
		if (cVar2) {
			this.isTrigger = false;
			this.player = null;
			pUVar1 = this.m_test;
			cVar2 = Cv.B((pUVar1 != null));
			if (cVar2) {
				pUVar1 = this.m_test;
				UnityEngine.Object.Destroy(pUVar1);
			}
		}
		return;
		// END-AUTOGEN
	}

	public MTBCubeForce()
	{
	}
}
