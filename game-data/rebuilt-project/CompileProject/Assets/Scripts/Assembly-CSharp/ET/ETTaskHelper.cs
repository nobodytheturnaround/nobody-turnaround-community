using System;
using System.Collections.Generic;

namespace ET
{
	public static class ETTaskHelper
	{
		internal class CoroutineBlocker
		{
			internal int count;
			internal List<ETTask> tcss = new List<ETTask>();

			public CoroutineBlocker(int count) { this.count = count; }

			public async ETTask WaitAsync()
			{
				--count;
				if (count < 0) return;
				if (count == 0)
				{
					List<ETTask> t = tcss;
					tcss = null;
					foreach (ETTask ttcs in t) ttcs.SetResult();
					return;
				}
				ETTask tcs = ETTask.Create(true);
				tcss.Add(tcs);
				await tcs;
			}
		}

		public static async ETTask<bool> WaitAny<T>(ETTask<T>[] tasks, ETCancellationToken cancellationToken = null)
		{
			if (tasks.Length == 0) return false;
			CoroutineBlocker coroutineBlocker = new CoroutineBlocker(2);
			foreach (ETTask<T> task in tasks) RunOneTask(task, coroutineBlocker).Coroutine();
			Action cancelAction = null;
			if (cancellationToken != null) { cancelAction = () => coroutineBlocker.WaitAsync().Coroutine(); cancellationToken.Add(cancelAction); }
			await coroutineBlocker.WaitAsync();
			if (cancellationToken != null) { cancellationToken.Remove(cancelAction); return !cancellationToken.IsCancel(); }
			return true;
		}

		public static async ETTask<bool> WaitAny(ETTask[] tasks, ETCancellationToken cancellationToken = null)
		{
			if (tasks.Length == 0) return false;
			CoroutineBlocker coroutineBlocker = new CoroutineBlocker(2);
			foreach (ETTask task in tasks) RunOneTask(task, coroutineBlocker).Coroutine();
			Action cancelAction = null;
			if (cancellationToken != null) { cancelAction = () => coroutineBlocker.WaitAsync().Coroutine(); cancellationToken.Add(cancelAction); }
			await coroutineBlocker.WaitAsync();
			if (cancellationToken != null) { cancellationToken.Remove(cancelAction); return !cancellationToken.IsCancel(); }
			return true;
		}

		public static async ETTask<bool> WaitAll<T>(ETTask<T>[] tasks, ETCancellationToken cancellationToken = null)
		{
			if (tasks.Length == 0) return false;
			CoroutineBlocker coroutineBlocker = new CoroutineBlocker(tasks.Length + 1);
			foreach (ETTask<T> task in tasks) RunOneTask(task, coroutineBlocker).Coroutine();
			Action cancelAction = null;
			if (cancellationToken != null) { cancelAction = () => { for (int i = 0; i < tasks.Length + 1; i++) coroutineBlocker.WaitAsync().Coroutine(); }; cancellationToken.Add(cancelAction); }
			await coroutineBlocker.WaitAsync();
			if (cancellationToken != null) { cancellationToken.Remove(cancelAction); return !cancellationToken.IsCancel(); }
			return true;
		}

		public static async ETTask<bool> WaitAll<T>(List<ETTask<T>> tasks, ETCancellationToken cancellationToken = null)
		{
			if (tasks.Count == 0) return false;
			CoroutineBlocker coroutineBlocker = new CoroutineBlocker(tasks.Count + 1);
			foreach (ETTask<T> task in tasks) RunOneTask(task, coroutineBlocker).Coroutine();
			Action cancelAction = null;
			if (cancellationToken != null) { cancelAction = () => { for (int i = 0; i < tasks.Count + 1; i++) coroutineBlocker.WaitAsync().Coroutine(); }; cancellationToken.Add(cancelAction); }
			await coroutineBlocker.WaitAsync();
			if (cancellationToken != null) { cancellationToken.Remove(cancelAction); return !cancellationToken.IsCancel(); }
			return true;
		}

		public static async ETTask<bool> WaitAll(ETTask[] tasks, ETCancellationToken cancellationToken = null)
		{
			if (tasks.Length == 0) return false;
			CoroutineBlocker coroutineBlocker = new CoroutineBlocker(tasks.Length + 1);
			foreach (ETTask task in tasks) RunOneTask(task, coroutineBlocker).Coroutine();
			Action cancelAction = null;
			if (cancellationToken != null) { cancelAction = () => { for (int i = 0; i < tasks.Length + 1; i++) coroutineBlocker.WaitAsync().Coroutine(); }; cancellationToken.Add(cancelAction); }
			await coroutineBlocker.WaitAsync();
			if (cancellationToken != null) { cancellationToken.Remove(cancelAction); return !cancellationToken.IsCancel(); }
			return true;
		}

		public static async ETTask<bool> WaitAll(List<ETTask> tasks, ETCancellationToken cancellationToken = null)
		{
			if (tasks.Count == 0) return false;
			CoroutineBlocker coroutineBlocker = new CoroutineBlocker(tasks.Count + 1);
			foreach (ETTask task in tasks) RunOneTask(task, coroutineBlocker).Coroutine();
			Action cancelAction = null;
			if (cancellationToken != null) { cancelAction = () => { for (int i = 0; i < tasks.Count + 1; i++) coroutineBlocker.WaitAsync().Coroutine(); }; cancellationToken.Add(cancelAction); }
			await coroutineBlocker.WaitAsync();
			if (cancellationToken != null) { cancellationToken.Remove(cancelAction); return !cancellationToken.IsCancel(); }
			return true;
		}

		internal static async ETVoid RunOneTask(ETTask task, CoroutineBlocker coroutineBlocker)
		{
			await task;
			await coroutineBlocker.WaitAsync();
		}

		internal static async ETVoid RunOneTask<T>(ETTask<T> task, CoroutineBlocker coroutineBlocker)
		{
			await task;
			await coroutineBlocker.WaitAsync();
		}
	}
}
