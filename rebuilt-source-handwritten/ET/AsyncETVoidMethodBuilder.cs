using System;
using System.Runtime.CompilerServices;
using System.Security;

namespace ET
{
	internal struct AsyncETVoidMethodBuilder
	{
		public ETVoid Task { get { return default(ETVoid); } }
		public static AsyncETVoidMethodBuilder Create() { return new AsyncETVoidMethodBuilder(); }
		public void SetException(Exception e)
		{
			if (ETTask.ExceptionHandler != null) ETTask.ExceptionHandler(e);
			else UnityEngine.Debug.LogException(e);
		}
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
