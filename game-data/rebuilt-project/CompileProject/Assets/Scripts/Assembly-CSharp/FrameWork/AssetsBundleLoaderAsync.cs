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

		internal AssetBundleCreateRequest request;

		internal TaskCompletionSource<AssetBundle> tcs;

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

		internal IEnumerator _LoadAsync()
		{
			return null;
		}
	}
}
