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

	internal void OnMoveToPointComplete()
	{
	}

	public MoveOnLine()
	{
	}
}
