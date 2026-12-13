using System;
using System.Collections.Generic;
using UnityEngine;

namespace FrameWork
{
	public class ABInfo : IDisposable
	{
		private readonly string Name__BackingField;

		private int refCount;

		public bool isCommon;

		private readonly AssetBundle AssetBundle__BackingField;

		private Dictionary<string, UnityEngine.Object> AssetsCache__BackingField;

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
				return default;
			}
			set
			{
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
		}
	}
}
