using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class SpawnAndMoveObjects : MonoBehaviour
{


	public GameObject prefab;

	public int quality;

	public float gapTime;

	public TweenArgs tweenArgs;

	public Transform[] path;

	internal Vector3[] waypoints;

	public IEnumerator DoTask()
	{
		return null;
	}

	public void SetWaypoints(params Vector3[] waypoints)
	{
	}

	public SpawnAndMoveObjects()
	{
	}
}
