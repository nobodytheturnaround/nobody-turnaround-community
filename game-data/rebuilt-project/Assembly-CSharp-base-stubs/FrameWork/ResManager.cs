using System;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using ET;
using UnityEngine;

namespace FrameWork
{
	public class ResManager : BaseManager
	{



		private AssetBundleManager AssetBundleManager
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

		public ETTask LoadGameObject(string abName, string assetName, Action<GameObject> action, bool isCommon = false)
		{
			return null;
		}

		public ETTask LoadRes<T>(string abName, string assetName, Action<UnityEngine.Object> action = default, bool isCommon = false) where T : UnityEngine.Object
		{
			return null;
		}

		public GameObject LoadResourcesPrefab(string assetName, Transform _parent = default)
		{
			return null;
		}

		public void UnloadAssetBundle(string ABName)
		{
		}

		public void UnloadUnuseAssets()
		{
		}

		public ResManager()
		{
		}
	}
}
