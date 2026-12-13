using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class InstantiateObject : MonoBehaviour
{

	public GameObject gameObj;

	public bool isChild;

	public float delayTime;

	[HideInInspector]
	public bool repeat;

	[HideInInspector]
	public bool infinity;

	[HideInInspector]
	public int numRepeat;

	[HideInInspector]
	public float gapTime;

	internal void Start()
	{
	}

	internal IEnumerator DoWork()
	{
		return null;
	}

	public InstantiateObject()
	{
	}
}
