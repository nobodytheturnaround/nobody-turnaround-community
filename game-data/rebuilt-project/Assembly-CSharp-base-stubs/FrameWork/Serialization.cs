using System;
using System.Collections.Generic;
using UnityEngine;

namespace FrameWork
{
	[Serializable]
	public class Serialization<T>
	{
		[SerializeField]
		private List<T> target;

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
		private List<TKey> keys;

		[SerializeField]
		private List<TValue> values;

		private Dictionary<TKey, TValue> target;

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
