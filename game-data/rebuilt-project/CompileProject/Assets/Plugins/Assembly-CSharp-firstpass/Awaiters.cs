using System;
using UnityEngine;

public static class Awaiters
{
	private static readonly WaitForUpdate _waitForUpdate;

	private static readonly WaitForFixedUpdate _waitForFixedUpdate;

	private static readonly WaitForEndOfFrame _waitForEndOfFrame;

	public static WaitForUpdate NextFrame
	{
		get
		{
			return null;
		}
	}

	public static WaitForFixedUpdate FixedUpdate
	{
		get
		{
			return null;
		}
	}

	public static WaitForEndOfFrame EndOfFrame
	{
		get
		{
			return null;
		}
	}

	public static WaitForSeconds Seconds(float seconds)
	{
		return null;
	}

	public static WaitForSecondsRealtime SecondsRealtime(float seconds)
	{
		return null;
	}

	public static WaitUntil Until(Func<bool> predicate)
	{
		return null;
	}

	public static WaitWhile While(Func<bool> predicate)
	{
		return null;
	}
}
