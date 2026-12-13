using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;

namespace ET
{
	[AsyncMethodBuilder(typeof(AsyncETVoidMethodBuilder))]
	internal struct ETVoid : ICriticalNotifyCompletion, INotifyCompletion
	{
		[DebuggerHidden] public void Coroutine() { }
		[DebuggerHidden] public bool IsCompleted { get { return true; } }
		[DebuggerHidden] public void OnCompleted(Action continuation) { }
		[DebuggerHidden] public void UnsafeOnCompleted(Action continuation) { }
	}
}
