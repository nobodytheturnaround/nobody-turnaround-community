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
				// AUTOGEN FrameWork.UnityWebRequestAsync.get_ByteDownloaded
			UnityEngine.Networking.UnityWebRequest pUVar1 = default;
			ulong uVar3 = default;
			pUVar1 = this.Request;
			if (pUVar1 == null) {
				return 0;
			}
			uVar3 = (ulong)(pUVar1.downloadedBytes);
			return uVar3;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
		}

		public UnityWebRequestAsync()
		{
		}

		public void Dispose()
		{
			// AUTOGEN FrameWork.UnityWebRequestAsync.Dispose
		this.Request = null;
		this.isCancel = false;
		return;
			// END-AUTOGEN
		}

		public Task<bool> DownloadAsync(string url)
		{
			return null;
		}

		internal IEnumerator _DownloadAsync()
		{
			return null;
		}
	}
}
