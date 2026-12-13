using System;
using System.Runtime.CompilerServices;
using System.Security;

namespace ET
{
	public struct AsyncETTaskCompletedMethodBuilder
	{
		internal ETTaskCompleted task;
		public ETTaskCompleted Task { get { return task; } }
		public static AsyncETTaskCompletedMethodBuilder Create() { return new AsyncETTaskCompletedMethodBuilder(); }
		public void SetException(Exception e) { throw e; }
		public void SetResult() { }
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
