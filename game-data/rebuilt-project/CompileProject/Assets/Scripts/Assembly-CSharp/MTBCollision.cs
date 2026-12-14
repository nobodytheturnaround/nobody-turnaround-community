using UnityEngine;

public class MTBCollision : MonoBehaviour
{
	public bool IsTrigger;

	internal void Start()
	{
	}

	internal void OnTriggerEnter(Collider other)
	{
		// AUTOGEN MTBCollision.OnTriggerEnter
		bool cVar1 = default;
		RZMTBPlayer uVar2 = default;
		uVar2 = other.GetComponent<RZMTBPlayer>();
		cVar1 = Cv.B((uVar2 != null));
		if (cVar1) {
			this.IsTrigger = true;
		}
		return;
		// END-AUTOGEN
	}

	internal void OnTriggerExit(Collider other)
	{
		// AUTOGEN MTBCollision.OnTriggerExit
		bool cVar1 = default;
		RZMTBPlayer uVar2 = default;
		uVar2 = other.GetComponent<RZMTBPlayer>();
		cVar1 = Cv.B((uVar2 != null));
		if (cVar1) {
			this.IsTrigger = false;
		}
		return;
		// END-AUTOGEN
	}

	public MTBCollision()
	{
	}
}
