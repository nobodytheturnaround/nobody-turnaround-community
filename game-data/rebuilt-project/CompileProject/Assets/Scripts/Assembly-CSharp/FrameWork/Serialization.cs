using System;
using System.Collections.Generic;
using UnityEngine;

namespace FrameWork
{
	[Serializable]
	public class Serialization<T>
	{
		[SerializeField]
		internal List<T> target;

		public List<T> ToList()
		{
			return null;
		}

		public Serialization(List<T> target)
		{
		}
	}
	[Serializable]
	public class Serialization<TKey, TValue> : ISerializationCallbackReceiver
	{
		[SerializeField]
		internal List<TKey> keys;

		[SerializeField]
		internal List<TValue> values;

		internal Dictionary<TKey, TValue> target;

		public Dictionary<TKey, TValue> ToDictionary()
		{
			return null;
		}

		public Serialization(Dictionary<TKey, TValue> target)
		{
		}

		public void OnBeforeSerialize()
		{
		}

		public void OnAfterDeserialize()
		{
		}
	}
}
