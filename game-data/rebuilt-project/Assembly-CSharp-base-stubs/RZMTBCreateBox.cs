using UnityEngine;

public class RZMTBCreateBox : MonoBehaviour
{
	public float BoxSize;

	public Vector3 InitCoordinate;

	public IntVector3 InitVolume;

	public GameObject InitBoxVo;

	[HideInInspector]
	public GameObject[,,] Gos;

	[HideInInspector]
	public int inputX;

	[HideInInspector]
	public int inputY;

	[HideInInspector]
	public int inputZ;

	public ContainerState CurState;

	private void Start()
	{
	}

	private void OnInit()
	{
	}

	public RZMTBCreateBox()
	{
	}
}
