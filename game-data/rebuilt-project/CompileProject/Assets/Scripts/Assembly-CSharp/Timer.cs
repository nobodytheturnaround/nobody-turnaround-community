using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class Timer
{
	public delegate void Task();


	internal static MonoBehaviour behaviour;

	public static void Schedule(MonoBehaviour _behaviour, float delay, Task task)
	{
	}

	internal static IEnumerator DoTask(Task task, float delay)
	{
		return null;
	}

	public Timer()
	{
	}
}
