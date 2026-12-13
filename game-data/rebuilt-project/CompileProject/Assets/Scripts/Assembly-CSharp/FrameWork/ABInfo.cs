using System;
using System.Collections.Generic;
using UnityEngine;

namespace FrameWork
{
	public class ABInfo : IDisposable
	{
		internal readonly string Name__BackingField;

		internal int refCount;

		public bool isCommon;

		internal readonly AssetBundle AssetBundle__BackingField;

		internal Dictionary<string, UnityEngine.Object> AssetsCache__BackingField;

		public string Name
		{
			get
			{
				return null;
			}
		}

		public int RefCount
		{
			get
			{
				// AUTOGEN FrameWork.ABInfo.get_RefCount
			return this.refCount;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
				// AUTOGEN FrameWork.ABInfo.set_RefCount
			this.refCount = value;
			return;
				// END-AUTOGEN
			}
		}

		public AssetBundle AssetBundle
		{
			get
			{
				return null;
			}
		}

		public Dictionary<string, UnityEngine.Object> AssetsCache
		{
			get
			{
				return null;
			}
			private set
			{
			}
		}

		public ABInfo(string name, AssetBundle ab, UnityEngine.Object[] assets, bool isCommon)
		{
		}

		public bool ContainsAsset(string assetName)
		{
			return default;
		}

		public UnityEngine.Object GetAsset(string assetName)
		{
			return null;
		}

		public void Dispose()
		{
			// AUTOGEN FrameWork.ABInfo.Dispose
		UnityEngine.AssetBundle pUVar1 = default;
		pUVar1 = this.AssetBundle;
		this.AssetsCache = null;
		if (pUVar1 == null) {
			return;
		}
		pUVar1.Unload(true);
		return;
			// END-AUTOGEN
		}
	}
}
