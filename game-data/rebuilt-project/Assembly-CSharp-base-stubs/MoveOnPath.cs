using System;
using UnityEngine;

public class MoveOnPath : MonoBehaviour
{

	public Transform[] paths;

	public float speed;

	public iTween.LoopType loopType;

	public iTween.EaseType easeType;

	public int currentIndex;

	private int plus;

	private Vector3[] waypoints;

	private void Start()
	{
	}

	public void SetWaypoints(Vector3[] waypoints)
	{
	}

	private void MoveToPointComplete()
	{
	}

	public MoveOnPath()
	{
	}
}
