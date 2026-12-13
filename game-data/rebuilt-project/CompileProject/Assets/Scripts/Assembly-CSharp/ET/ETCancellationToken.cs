using System;
using System.Collections.Generic;

namespace ET
{
	public class ETCancellationToken
	{
		internal HashSet<Action> actions = new HashSet<Action>();

		public void Add(Action callback)
		{
			if (actions == null) { callback?.Invoke(); return; }
			actions.Add(callback);
		}

		public void Remove(Action callback)
		{
			actions?.Remove(callback);
		}

		public bool IsCancel() { return actions == null; }

		public void Cancel()
		{
			if (actions == null) return;
			Invoke();
		}

		internal void Invoke()
		{
			HashSet<Action> runActions = actions;
			actions = null;
			try
			{
				foreach (Action action in runActions) action.Invoke();
			}
			catch (Exception e)
			{
				UnityEngine.Debug.LogException(e);
			}
		}
	}
}
