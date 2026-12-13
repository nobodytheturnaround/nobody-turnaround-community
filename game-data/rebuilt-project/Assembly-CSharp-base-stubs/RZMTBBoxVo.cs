using UnityEngine;

public class RZMTBBoxVo : MonoBehaviour
{
	public IntVector3 Pos;

	public bool IsNull;

	public GameObject Cubes;

	public bool colliderPlayer;

	private void OnTriggerStay(Collider other)
	{
	}

	private void OnTriggerExit(Collider other)
	{
	}

	public RZMTBBoxVo()
	{
	}
}
