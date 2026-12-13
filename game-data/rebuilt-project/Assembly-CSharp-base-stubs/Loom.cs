using System;
using System.Collections.Generic;
using System.Threading;
using UnityEngine;

public class Loom : MonoBehaviour
{
	public struct NoDelayedQueueItem
	{
		public Action<object> action;

		public object param;
	}

	public struct DelayedQueueItem
	{
		public float time;

		public Action<object> action;

		public object param;
	}


	public static int maxThreads;

	private static int numThreads;

	private static Loom _current;

	private static bool initialized;

	private List<NoDelayedQueueItem> _actions;

	private List<DelayedQueueItem> _delayed;

	private List<DelayedQueueItem> _currentDelayed;

	private List<NoDelayedQueueItem> _currentActions;

	public static Loom Current
	{
		get
		{
			return null;
		}
	}

	public static void Initialize()
	{
	}

	public static void QueueOnMainThread(Action<object> taction, object tparam)
	{
	}

	public static void QueueOnMainThread(Action<object> taction, object tparam, float time)
	{
	}

	public static Thread RunAsync(Action a)
	{
		return null;
	}

	private static void RunAction(object action)
	{
	}

	private void OnDisable()
	{
	}

	private void Start()
	{
	}

	private void Update()
	{
	}

	public Loom()
	{
	}
}
