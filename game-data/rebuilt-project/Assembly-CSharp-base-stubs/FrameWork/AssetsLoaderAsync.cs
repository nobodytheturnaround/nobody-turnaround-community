using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Threading.Tasks;
using UnityEngine;

namespace FrameWork
{
	public class AssetsLoaderAsync : IDisposable
	{


		private AssetBundle assetBundle;

		private AssetBundleRequest request;

		private TaskCompletionSource<bool> tcs;

		public AssetsLoaderAsync(AssetBundle ab)
		{
		}

		public void Dispose()
		{
		}

		public Task<UnityEngine.Object[]> LoadAllAssetsAsync()
		{
			return null;
		}

		private Task<bool> InnerLoadAllAssetAsync()
		{
			return null;
		}

		private IEnumerator _LoadAsync()
		{
			return null;
		}
	}
}
