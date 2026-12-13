using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine.Networking;

public class ResLoadTestMgr
{

	internal static ResLoadTestMgr instance;

	public static ResLoadTestMgr Instance
	{
		get
		{
			return null;
		}
	}

	public static IEnumerator UnityWebRequestLoad(string url, Action<UnityWebRequest> callback)
	{
		return null;
	}

	internal void unityWebRequestcallback(object obj)
	{
	}

	public ResLoadTestMgr()
	{
	}
}
