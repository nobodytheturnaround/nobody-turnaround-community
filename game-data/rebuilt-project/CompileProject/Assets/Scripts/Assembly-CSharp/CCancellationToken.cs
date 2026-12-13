using System;
using System.Collections.Generic;

public class CCancellationToken
{
	internal HashSet<Action> actions = new HashSet<Action>();

	public void Add(Action callback)
	{
		if (actions == null) { if (callback != null) callback(); return; }
		actions.Add(callback);
	}

	public void Remove(Action callback)
	{
		if (actions != null) actions.Remove(callback);
	}

	public bool isCancel()
	{
		return actions == null;
	}

	public void Cancel()
	{
		if (actions == null) return;
		Invoke();
	}

	internal void Invoke()
	{
		HashSet<Action> run = actions;
		actions = null;
		try
		{
			foreach (Action a in run) a();
		}
		catch (Exception e)
		{
			UnityEngine.Debug.LogException(e);
		}
	}

	public CCancellationToken()
	{
	}
}
