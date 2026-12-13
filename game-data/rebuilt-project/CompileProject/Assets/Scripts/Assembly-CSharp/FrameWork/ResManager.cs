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



		internal AssetBundleManager AssetBundleManager
		{
			get
			{
				// AUTOGEN FrameWork.ResManager.get_AssetBundleManager
			FrameWork.GameManager pFVar1 = default;
			pFVar1 = FrameWork.GameManager.Instance;
			return pFVar1.m_AssetBundleManager;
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
			// AUTOGEN FrameWork.ResManager.UnloadUnuseAssets
		UnityEngine.Resources.UnloadUnusedAssets();
		System.GC.Collect();
		return;
			// END-AUTOGEN
		}

		public ResManager()
		{
		}
	}
}
