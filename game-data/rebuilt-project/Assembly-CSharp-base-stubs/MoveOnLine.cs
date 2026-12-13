using UnityEngine;

public class MoveOnLine : MonoBehaviour
{
	public Transform pointA;

	public Transform pointB;

	public float speed;

	public iTween.EaseType easetype;

	protected virtual void Start()
	{
	}

	private void OnMoveToPointComplete()
	{
	}

	public MoveOnLine()
	{
	}
}
