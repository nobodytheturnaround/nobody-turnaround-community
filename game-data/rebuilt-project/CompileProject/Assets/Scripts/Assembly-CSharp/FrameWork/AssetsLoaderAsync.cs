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


		internal AssetBundle assetBundle;

		internal AssetBundleRequest request;

		internal TaskCompletionSource<bool> tcs;

		public AssetsLoaderAsync(AssetBundle ab)
		{
		}

		public void Dispose()
		{
			// AUTOGEN FrameWork.AssetsLoaderAsync.Dispose
		this.assetBundle = null;
		this.request = null;
		return;
			// END-AUTOGEN
		}

		public Task<UnityEngine.Object[]> LoadAllAssetsAsync()
		{
			return null;
		}

		internal Task<bool> InnerLoadAllAssetAsync()
		{
			return null;
		}

		internal IEnumerator _LoadAsync()
		{
			return null;
		}
	}
}
