using System;
using System.Runtime.CompilerServices;
using System.Security;

namespace ET
{
	public struct ETAsyncTaskMethodBuilder
	{
		internal ETTask tcs;

		public ETTask Task { get { return tcs; } }

		public static ETAsyncTaskMethodBuilder Create()
		{
			ETAsyncTaskMethodBuilder b = new ETAsyncTaskMethodBuilder();
			b.tcs = ETTask.Create(true);
			return b;
		}

		public void SetException(Exception exception) { tcs.SetException(exception); }

		public void SetResult() { tcs.SetResult(); }

		public void AwaitOnCompleted<TAwaiter, TStateMachine>(ref TAwaiter awaiter, ref TStateMachine stateMachine) where TAwaiter : INotifyCompletion where TStateMachine : IAsyncStateMachine
		{
			awaiter.OnCompleted(stateMachine.MoveNext);
		}

		[SecuritySafeCritical]
		public void AwaitUnsafeOnCompleted<TAwaiter, TStateMachine>(ref TAwaiter awaiter, ref TStateMachine stateMachine) where TAwaiter : ICriticalNotifyCompletion where TStateMachine : IAsyncStateMachine
		{
			awaiter.OnCompleted(stateMachine.MoveNext);
		}

		public void Start<TStateMachine>(ref TStateMachine stateMachine) where TStateMachine : IAsyncStateMachine
		{
			stateMachine.MoveNext();
		}

		public void SetStateMachine(IAsyncStateMachine stateMachine) { }
	}

	public struct ETAsyncTaskMethodBuilder<T>
	{
		internal ETTask<T> tcs;

		public ETTask<T> Task { get { return tcs; } }

		public static ETAsyncTaskMethodBuilder<T> Create()
		{
			ETAsyncTaskMethodBuilder<T> b = new ETAsyncTaskMethodBuilder<T>();
			b.tcs = ETTask<T>.Create(true);
			return b;
		}

		public void SetException(Exception exception) { tcs.SetException(exception); }

		public void SetResult(T ret) { tcs.SetResult(ret); }

		public void AwaitOnCompleted<TAwaiter, TStateMachine>(ref TAwaiter awaiter, ref TStateMachine stateMachine) where TAwaiter : INotifyCompletion where TStateMachine : IAsyncStateMachine
		{
			awaiter.OnCompleted(stateMachine.MoveNext);
		}

		[SecuritySafeCritical]
		public void AwaitUnsafeOnCompleted<TAwaiter, TStateMachine>(ref TAwaiter awaiter, ref TStateMachine stateMachine) where TAwaiter : ICriticalNotifyCompletion where TStateMachine : IAsyncStateMachine
		{
			awaiter.OnCompleted(stateMachine.MoveNext);
		}

		public void Start<TStateMachine>(ref TStateMachine stateMachine) where TStateMachine : IAsyncStateMachine
		{
			stateMachine.MoveNext();
		}

		public void SetStateMachine(IAsyncStateMachine stateMachine) { }
	}
}
