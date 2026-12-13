using UnityEngine;

public class GridTile : MonoBehaviour
{
	public GameObject tile;

	public int numTop;

	public int numBottom;

	public int numRight;

	public int numLeft;

	public Vector3 centerPosition;

	public Transform parentTransform;

	private void Start()
	{
	}

	public GridTile()
	{
	}
}
