using UnityEngine;

public class RZMTBBoxVo : MonoBehaviour
{
	public IntVector3 Pos;

	public bool IsNull;

	public GameObject Cubes;

	public bool colliderPlayer;

	internal void OnTriggerStay(Collider other)
	{
	}

	internal void OnTriggerExit(Collider other)
	{
		// AUTOGEN RZMTBBoxVo.OnTriggerExit
		this.colliderPlayer = false;
		return;
		// END-AUTOGEN
	}

	public RZMTBBoxVo()
	{
	}
}
