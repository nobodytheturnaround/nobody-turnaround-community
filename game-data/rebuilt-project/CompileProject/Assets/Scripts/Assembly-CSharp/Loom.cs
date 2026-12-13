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

	internal static int numThreads;

	internal static Loom _current;

	internal static bool initialized;

	internal List<NoDelayedQueueItem> _actions;

	internal List<DelayedQueueItem> _delayed;

	internal List<DelayedQueueItem> _currentDelayed;

	internal List<NoDelayedQueueItem> _currentActions;

	public static Loom Current
	{
		get
		{
			// AUTOGEN Loom.get_Current
			Loom.Initialize();
			return Loom._current;
				throw new System.InvalidOperationException();
			// END-AUTOGEN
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

	internal static void RunAction(object action)
	{
	}

	internal void OnDisable()
	{
		// AUTOGEN Loom.OnDisable
		bool cVar2 = default;
		Loom pLVar1 = default;
		pLVar1 = Loom._current;
		cVar2 = Cv.B((pLVar1 == this));
		if (cVar2) {
			Loom._current = null;
		}
		return;
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	internal void Update()
	{
	}

	public Loom()
	{
	}
}
