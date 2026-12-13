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
	}

	internal void OnTriggerExit(Collider other)
	{
	}

	public RZMTBPutRay()
	{
	}
}
