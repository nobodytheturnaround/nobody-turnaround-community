using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.IO;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Threading.Tasks;
using UnityEngine;

namespace FrameWork
{
	public class AssetBundleManager : BaseManager
	{




		private static AssetBundleManifest AssetBundleManifest__BackingField;

		private readonly Dictionary<string, ABInfo> bundles;

		private Dictionary<string, string[]> DependenciesCache;

		public static AssetBundleManifest AssetBundleManifest
		{
			get
			{
				return null;
			}
			set
			{
			}
		}

		private MessageManager MessageManager
		{
			get
			{
				return null;
			}
		}

		protected override void OnInitialize()
		{
		}

		protected override void OnDispose()
		{
		}

		protected override void OnReset()
		{
		}

		private string[] _GetDependenciesFromCache(string assetbundleName)
		{
			return null;
		}

		private string[] _GetSortedDependencies(string assetbundleName)
		{
			return null;
		}

		private void _CollectDependencies(List<string> heads, string assetbundleName, Dictionary<string, int> note)
		{
		}

		private void _UnloadOneBundle(string assetbundleName)
		{
		}

		public bool HasAsset(string bundleName, string assetName)
		{
			return default;
		}

		public UnityEngine.Object GetAsset(string bundleName, string assetName)
		{
			return null;
		}

		public void UnloadBundle(string assetbundleName)
		{
		}

		public Task LoadCommonAssetBundles()
		{
			return null;
		}

		public Task LoadBundleAsync(string assetbundleName, bool isCommon = false)
		{
			return null;
		}

		public Task<ABInfo> LoadOneBundleAsync(string assetbundleName, bool isCommon)
		{
			return null;
		}

		public string DebugString()
		{
			return null;
		}

		public AssetBundleManager()
		{
		}
	}
}
