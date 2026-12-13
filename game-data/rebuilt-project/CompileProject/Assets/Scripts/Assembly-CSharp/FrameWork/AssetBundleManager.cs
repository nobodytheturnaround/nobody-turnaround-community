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




		internal static AssetBundleManifest AssetBundleManifest__BackingField;

		internal readonly Dictionary<string, ABInfo> bundles;

		internal Dictionary<string, string[]> DependenciesCache;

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

		internal MessageManager MessageManager
		{
			get
			{
				// AUTOGEN FrameWork.AssetBundleManager.get_MessageManager
			FrameWork.GameManager pFVar1 = default;
			pFVar1 = FrameWork.GameManager.Instance;
			return pFVar1.m_MessageManager;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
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

		internal string[] _GetDependenciesFromCache(string assetbundleName)
		{
			return null;
		}

		internal string[] _GetSortedDependencies(string assetbundleName)
		{
			return null;
		}

		internal void _CollectDependencies(List<string> heads, string assetbundleName, Dictionary<string, int> note)
		{
		}

		internal void _UnloadOneBundle(string assetbundleName)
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
