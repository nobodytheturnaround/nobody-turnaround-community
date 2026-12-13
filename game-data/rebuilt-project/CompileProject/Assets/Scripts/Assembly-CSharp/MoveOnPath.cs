using System;
using UnityEngine;

public class MoveOnPath : MonoBehaviour
{

	public Transform[] paths;

	public float speed;

	public iTween.LoopType loopType;

	public iTween.EaseType easeType;

	public int currentIndex;

	internal int plus;

	internal Vector3[] waypoints;

	internal void Start()
	{
	}

	public void SetWaypoints(Vector3[] waypoints)
	{
	}

	internal void MoveToPointComplete()
	{
	}

	public MoveOnPath()
	{
	}
}
