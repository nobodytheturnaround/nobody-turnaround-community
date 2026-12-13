using System;
using System.Collections.Generic;
using ET;
using UnityEngine;

public class TimeAsyncUtil
{
	internal static TimeAsyncUtil _inst;
	internal List<TimerAction> timeActionList = new List<TimerAction>(5);
	internal Dictionary<Type, object> tcss = new Dictionary<Type, object>();

	public static TimeAsyncUtil Inst
	{
		get
		{
			if (_inst == null) _inst = new TimeAsyncUtil();
			return _inst;
		}
	}

	public TimeAsyncUtil()
	{
	}

	public void Update()
	{
		for (int i = timeActionList.Count - 1; i >= 0; i--)
		{
			if (i >= timeActionList.Count) continue;
			TimerAction a = timeActionList[i];
			if (a == null) return;
			bool done = false;
			if (a.TimeType == WaitTimeType.OnceWaitFrame)
			{
				a.frames--;
				done = a.frames < 1;
			}
			else if (a.TimeType == WaitTimeType.OnceWaitTimer)
			{
				a.times -= Time.deltaTime;
				done = a.times <= 0f;
			}
			if (done)
			{
				ETTask<bool> t = a.Object as ETTask<bool>;
				timeActionList.RemoveAt(i);
				if (t != null) t.SetResult(true);
			}
		}
	}

	internal bool RemoveTimerAction(TimerAction action)
	{
		if (!timeActionList.Contains(action)) return false;
		timeActionList.Remove(action);
		return true;
	}

	public ETTask<T> Wait<T>(CCancellationToken cancellationToken = default(CCancellationToken)) where T : struct, IWaitType
	{
		ResultCallback<T> cb = new ResultCallback<T>();
		tcss[typeof(T)] = cb;
		Action cancel = null;
		if (cancellationToken != null)
		{
			cancel = () =>
			{
				tcss.Remove(typeof(T));
				T r = new T();
				r.Error = 2;
				cb.SetResult(r);
			};
			cancellationToken.Add(cancel);
		}
		return WaitInner(cb, cancellationToken, cancel);
	}

	internal async ETTask<T> WaitInner<T>(ResultCallback<T> cb, CCancellationToken token, Action cancel) where T : struct, IWaitType
	{
		T ret = await cb.Task;
		if (token != null && cancel != null) token.Remove(cancel);
		return ret;
	}

	public ETTask<T> Wait<T>(float timeout, CCancellationToken cancellationToken = default(CCancellationToken)) where T : struct, IWaitType
	{
		return WaitTimeout<T>(timeout, cancellationToken);
	}

	internal async ETTask<T> WaitTimeout<T>(float timeout, CCancellationToken cancellationToken) where T : struct, IWaitType
	{
		ETTask<T> waiting = Wait<T>(cancellationToken);
		TimeoutWatch<T>(timeout).Coroutine();
		return await waiting;
	}

	internal async ETTask TimeoutWatch<T>(float timeout) where T : struct, IWaitType
	{
		await WaitAsync(timeout);
		object o;
		if (tcss.TryGetValue(typeof(T), out o))
		{
			T r = new T();
			r.Error = 1;
			Notify<T>(r);
		}
	}

	public void Notify<T>(T obj) where T : struct, IWaitType
	{
		object o;
		if (!tcss.TryGetValue(typeof(T), out o)) return;
		tcss.Remove(typeof(T));
		ResultCallback<T> cb = o as ResultCallback<T>;
		if (cb != null) cb.SetResult(obj);
	}

	public ETTask<bool> WaitAsyncFrame(int frame, CCancellationToken cancellationToken = default(CCancellationToken))
	{
		return WaitCore(WaitTimeType.OnceWaitFrame, 0f, frame, cancellationToken);
	}

	public ETTask<bool> WaitAsync(float time, CCancellationToken cancellationToken = default(CCancellationToken))
	{
		return WaitCore(WaitTimeType.OnceWaitTimer, time, 0, cancellationToken);
	}

	internal async ETTask<bool> WaitCore(WaitTimeType type, float time, int frame, CCancellationToken token)
	{
		ETTask<bool> tcs = ETTask<bool>.Create(true);
		TimerAction timer = new TimerAction { TimeType = type, Object = tcs, times = time, frames = frame };
		timeActionList.Add(timer);
		Action cancel = null;
		if (token != null)
		{
			cancel = () =>
			{
				if (RemoveTimerAction(timer)) tcs.SetResult(false);
			};
			token.Add(cancel);
		}
		bool ok = await tcs;
		if (token != null && cancel != null) token.Remove(cancel);
		return ok;
	}
}
