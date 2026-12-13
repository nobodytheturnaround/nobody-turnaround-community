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

	private void Awake()
	{
	}

	private void Start()
	{
	}

	private IEnumerator GetTime()
	{
		return null;
	}

	private IEnumerator GetServerTime()
	{
		return null;
	}

	private static UnityWebRequest GetWebRequest(Uri uri, int DefaultTimeoutSeconds = 10)
	{
		return null;
	}

	private void FillRequestResult(UnityWebRequest request)
	{
	}

	private static bool TryGetDate(string source, out DateTime date)
	{ date = default; date = default; date = default;
		return default;
	}

	public NetTimeComponent()
	{
	}
}
