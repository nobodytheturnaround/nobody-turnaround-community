using System;
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using UnityEngine;

	internal sealed class Timer_DoTask_d__3 : System.Collections.IEnumerator, System.IDisposable
	{
		internal int __1__state;
		internal object __2__current;
		internal float delay;
		internal Timer.Task task;
		internal Timer_DoTask_d__3() { }
		internal Timer_DoTask_d__3(int __1__state) { }
		public bool MoveNext()
		{
			return default;
		}
		public object Current { get { return __2__current; } }
		public void Reset() { throw new System.NotSupportedException(); }
		public void Dispose() { }

	}

