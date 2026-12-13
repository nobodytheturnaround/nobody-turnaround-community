using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Threading.Tasks;
using UnityEngine.Networking;

namespace FrameWork
{
	public class UnityWebRequestAsync : IDisposable
	{

		public UnityWebRequest Request;

		public bool isCancel;

		public TaskCompletionSource<bool> tcs;

		public float Progress
		{
			get
			{
				return default;
			}
		}

		public ulong ByteDownloaded
		{
			get
			{
				return default;
			}
		}

		public UnityWebRequestAsync()
		{
		}

		public void Dispose()
		{
		}

		public Task<bool> DownloadAsync(string url)
		{
			return null;
		}

		private IEnumerator _DownloadAsync()
		{
			return null;
		}
	}
}
