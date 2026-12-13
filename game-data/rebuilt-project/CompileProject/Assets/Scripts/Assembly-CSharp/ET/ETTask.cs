using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.ExceptionServices;

namespace ET
{
	// Reconstruction of the ET framework task type (open-source ET by egametang).
	[AsyncMethodBuilder(typeof(ETAsyncTaskMethodBuilder))]
	public class ETTask : ICriticalNotifyCompletion, INotifyCompletion
	{
		public static Action<Exception> ExceptionHandler;
		internal static readonly Queue<ETTask> queue = new Queue<ETTask>();

		internal bool fromPool;
		internal AwaiterStatus state;
		internal object callback; // Action or ExceptionDispatchInfo

		public static ETTaskCompleted CompletedTask { get { return new ETTaskCompleted(); } }

		internal ETTask() { }
		internal ETTask(bool fromPool) { this.fromPool = fromPool; state = AwaiterStatus.Pending; }

		public static ETTask Create(bool fromPool = false)
		{
			if (!fromPool) return new ETTask();
			if (queue.Count == 0) return new ETTask(true);
			return queue.Dequeue();
		}

		internal void Recycle()
		{
			if (!fromPool) return;
			state = AwaiterStatus.Pending;
			callback = null;
			if (queue.Count > 1000) return;
			queue.Enqueue(this);
		}

		public bool IsCompleted { [DebuggerHidden] get { return state != AwaiterStatus.Pending; } }

		[DebuggerHidden]
		internal async ETVoid InnerCoroutine() { await this; }

		[DebuggerHidden]
		public void Coroutine() { InnerCoroutine().Coroutine(); }

		[DebuggerHidden]
		public ETTask GetAwaiter() { return this; }

		[DebuggerHidden]
		public void GetResult()
		{
			switch (state)
			{
				case AwaiterStatus.Succeeded:
					Recycle();
					break;
				case AwaiterStatus.Faulted:
					ExceptionDispatchInfo c = callback as ExceptionDispatchInfo;
					callback = null;
					Recycle();
					c?.Throw();
					break;
				default:
					throw new NotSupportedException("ETTask: GetResult before completion");
			}
		}

		[DebuggerHidden]
		public void UnsafeOnCompleted(Action action)
		{
			if (state != AwaiterStatus.Pending) { action(); return; }
			callback = action;
		}

		[DebuggerHidden]
		public void OnCompleted(Action action) { UnsafeOnCompleted(action); }

		[DebuggerHidden]
		public void SetResult()
		{
			if (state != AwaiterStatus.Pending) throw new InvalidOperationException("TaskT_TransitionToFinal_AlreadyCompleted");
			state = AwaiterStatus.Succeeded;
			Action a = callback as Action;
			callback = null;
			a?.Invoke();
		}

		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		[DebuggerHidden]
		public void SetException(Exception e)
		{
			if (state != AwaiterStatus.Pending) throw new InvalidOperationException("TaskT_TransitionToFinal_AlreadyCompleted");
			state = AwaiterStatus.Faulted;
			Action a = callback as Action;
			callback = ExceptionDispatchInfo.Capture(e);
			a?.Invoke();
		}
	}

	[AsyncMethodBuilder(typeof(ETAsyncTaskMethodBuilder<>))]
	public class ETTask<T> : ICriticalNotifyCompletion, INotifyCompletion
	{
		internal static readonly Queue<ETTask<T>> queue = new Queue<ETTask<T>>();

		internal bool fromPool;
		internal AwaiterStatus state;
		internal T value;
		internal object callback;

		internal ETTask() { }
		internal ETTask(bool fromPool) { this.fromPool = fromPool; state = AwaiterStatus.Pending; }

		public bool IsCompleted { [DebuggerHidden] get { return state != AwaiterStatus.Pending; } }

		public static ETTask<T> Create(bool fromPool = false)
		{
			if (!fromPool) return new ETTask<T>();
			if (queue.Count == 0) return new ETTask<T>(true);
			return queue.Dequeue();
		}

		internal void Recycle()
		{
			if (!fromPool) return;
			callback = null;
			value = default(T);
			state = AwaiterStatus.Pending;
			if (queue.Count > 1000) return;
			queue.Enqueue(this);
		}

		[DebuggerHidden]
		internal async ETVoid InnerCoroutine() { await this; }

		[DebuggerHidden]
		public void Coroutine() { InnerCoroutine().Coroutine(); }

		[DebuggerHidden]
		public ETTask<T> GetAwaiter() { return this; }

		[DebuggerHidden]
		public T GetResult()
		{
			switch (state)
			{
				case AwaiterStatus.Succeeded:
					T v = value;
					Recycle();
					return v;
				case AwaiterStatus.Faulted:
					ExceptionDispatchInfo c = callback as ExceptionDispatchInfo;
					callback = null;
					Recycle();
					c?.Throw();
					return default(T);
				default:
					throw new NotSupportedException("ETTask<T>: GetResult before completion");
			}
		}

		[DebuggerHidden]
		public void UnsafeOnCompleted(Action action)
		{
			if (state != AwaiterStatus.Pending) { action(); return; }
			callback = action;
		}

		[DebuggerHidden]
		public void OnCompleted(Action action) { UnsafeOnCompleted(action); }

		[DebuggerHidden]
		public void SetResult(T result)
		{
			if (state != AwaiterStatus.Pending) throw new InvalidOperationException("TaskT_TransitionToFinal_AlreadyCompleted");
			state = AwaiterStatus.Succeeded;
			value = result;
			Action a = callback as Action;
			callback = null;
			a?.Invoke();
		}

		[DebuggerHidden]
		public void SetException(Exception e)
		{
			if (state != AwaiterStatus.Pending) throw new InvalidOperationException("TaskT_TransitionToFinal_AlreadyCompleted");
			state = AwaiterStatus.Faulted;
			Action a = callback as Action;
			callback = ExceptionDispatchInfo.Capture(e);
			a?.Invoke();
		}
	}
}
