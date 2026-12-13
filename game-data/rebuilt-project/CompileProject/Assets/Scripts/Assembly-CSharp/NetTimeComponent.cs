using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;
using UnityEngine.Networking;

public class NetTimeComponent : MonoBehaviour
{


	public static NetTimeComponent Inst;

	[HideInInspector]
	public DateTime Systemtime;

	internal void Awake()
	{
		// AUTOGEN NetTimeComponent.Awake
		NetTimeComponent.Inst = this;
		return;
		// END-AUTOGEN
	}

	internal void Start()
	{
	}

	internal IEnumerator GetTime()
	{
		return null;
	}

	internal IEnumerator GetServerTime()
	{
		return null;
	}

	internal static UnityWebRequest GetWebRequest(Uri uri, int DefaultTimeoutSeconds = 10)
	{
		return null;
	}

	internal void FillRequestResult(UnityWebRequest request)
	{
	}

	internal static bool TryGetDate(string source, out DateTime date)
	{ date = default; date = default; date = default;
		return default;
	}

	public NetTimeComponent()
	{
	}
}
