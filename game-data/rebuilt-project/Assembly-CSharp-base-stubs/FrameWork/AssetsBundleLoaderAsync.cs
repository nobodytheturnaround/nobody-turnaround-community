using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Threading.Tasks;
using UnityEngine;

namespace FrameWork
{
	public class AssetsBundleLoaderAsync : IDisposable
	{

		private AssetBundleCreateRequest request;

		private TaskCompletionSource<AssetBundle> tcs;

		public AssetsBundleLoaderAsync()
		{
		}

		public void Dispose()
		{
		}

		public Task<AssetBundle> LoadAsync(string path)
		{
			return null;
		}

		private IEnumerator _LoadAsync()
		{
			return null;
		}
	}
}
