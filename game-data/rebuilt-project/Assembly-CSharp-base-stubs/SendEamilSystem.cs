using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Net.Security;
using System.Runtime.InteropServices;
using System.Security.Cryptography.X509Certificates;
using System.Threading;
using UnityEngine;

public class SendEamilSystem
{
	public struct MEMORY_INFO
	{
		public uint dwLength;

		public uint dwMemoryLoad;

		public ulong dwTotalPhys;

		public ulong dwAvailPhys;

		public ulong dwTotalPageFile;

		public ulong dwAvailPageFile;

		public ulong dwTotalVirtual;

		public ulong dwAvailVirtual;
	}



	private List<string> AlreadySendMessage;

	private List<string> ReadySendMessage;

	private bool isSending;

	private string SendingErr;

	private string bugfilepath;

	private Thread currentThread;

	public void Init()
	{
	}

	public void UpdateData()
	{
	}

	private IEnumerator JieTu()
	{
		return null;
	}

	private void SendEmail()
	{
	}

	public static void SendEmail(EmailFormat emailFormat)
	{
	}

	[PreserveSig]
	public static extern void GlobalMemoryStatus(ref MEMORY_INFO meminfo);

	public SendEamilSystem()
	{
	}

	private void _003CInit_003Eb__6_0(string condition, string stackTrace, LogType type)
	{
	}
}
