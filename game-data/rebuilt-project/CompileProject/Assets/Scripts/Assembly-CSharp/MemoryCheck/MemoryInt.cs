using System;
using UnityEngine;

namespace MemoryCheck
{
	[Serializable]
	public struct MemoryInt : IMemoryType, IFormattable, IEquatable<MemoryInt>, IComparable<MemoryInt>, IComparable<int>, IComparable
	{
		[SerializeField]
		internal int currentCryptoKey;

		[SerializeField]
		internal int hiddenValue;

		[SerializeField]
		internal bool inited;

		[SerializeField]
		internal int fakeValue;

		[SerializeField]
		internal bool fakeValueActive;

		internal MemoryInt(int value)
		{ this = default(MemoryInt); 
		}

		public static int Encrypt(int value, int key)
		{
			return default;
		}

		public static int Decrypt(int value, int key)
		{
			// AUTOGEN MemoryCheck.MemoryInt.Decrypt
		return value ^ key;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public static MemoryInt FromEncrypted(int encrypted, int key)
		{
			return default;
		}

		public static int GenerateKey()
		{
			return default;
		}

		public int GetEncrypted(out int key)
		{ key = default; key = default; key = default;
			return default;
		}

		public void SetEncrypted(int encrypted, int key)
		{
		}

		public int GetDecrypted()
		{
			return default;
		}

		public void RandomizeCryptoKey()
		{
		}

		internal int InternalDecrypt()
		{
			return default;
		}

		public static implicit operator MemoryInt(int value)
		{
			return default;
		}

		public static implicit operator int(MemoryInt value)
		{
			return default;
		}

		public static implicit operator MemoryFloat(MemoryInt value)
		{
			return default;
		}

		public static MemoryInt operator ++(MemoryInt input)
		{
			return default;
		}

		public static MemoryInt operator --(MemoryInt input)
		{
			return default;
		}

		internal static MemoryInt Increment(MemoryInt input, int increment)
		{
			return default;
		}

		public override int GetHashCode()
		{
			return default;
		}

		public override string ToString()
		{
			return null;
		}

		public string ToString(string format)
		{
			return null;
		}

		public string ToString(IFormatProvider provider)
		{
			return null;
		}

		public string ToString(string format, IFormatProvider provider)
		{
			return null;
		}

		public override bool Equals(object obj)
		{
			return default;
		}

		public bool Equals(MemoryInt obj)
		{
			return default;
		}

		public int CompareTo(MemoryInt other)
		{
			return default;
		}

		public int CompareTo(int other)
		{
			return default;
		}

		public int CompareTo(object obj)
		{
			return default;
		}
	}
}
