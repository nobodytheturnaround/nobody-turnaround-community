using System;
using System.Runtime.InteropServices;
using UnityEngine;

namespace MemoryCheck
{
	[Serializable]
	public struct MemoryFloat : IMemoryType, IFormattable, IEquatable<MemoryFloat>, IComparable<MemoryFloat>, IComparable<float>, IComparable
	{
		internal struct FloatIntBytesUnion
		{
			internal float f;

			internal int i;

			internal TkByte4 b4;

			public static int Migrate(int value, byte fromVersion, byte toVersion)
			{
				return default;
			}

			internal static int XorFloatToInt(float value, int key)
			{
				return default;
			}

			internal static float XorIntToFloat(int value, int key)
			{
				return default;
			}

			internal static FloatIntBytesUnion FromFloat(float value)
			{
				return default;
			}

			internal static FloatIntBytesUnion FromInt(int value)
			{
				return default;
			}

			internal FloatIntBytesUnion Shuffle(int key)
			{
				return default;
			}

			internal FloatIntBytesUnion UnShuffle(int key)
			{
				return default;
			}
		}

		[SerializeField]
		internal int currentCryptoKey;

		[SerializeField]
		internal int hiddenValue;

		[SerializeField]
		internal TkByte4 hiddenValueOldByte4;

		[SerializeField]
		internal bool inited;

		[SerializeField]
		internal float fakeValue;

		[SerializeField]
		internal bool fakeValueActive;

		internal MemoryFloat(float value)
		{ this = default(MemoryFloat); 
		}

		public static int Encrypt(float value, int key)
		{
			return default;
		}

		public static float Decrypt(int value, int key)
		{
			return default;
		}

		public static int MigrateEncrypted(int encrypted, byte fromVersion = 0, byte toVersion = 2)
		{
			return default;
		}

		public static MemoryFloat FromEncrypted(int encrypted, int key)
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

		public float GetDecrypted()
		{
			return default;
		}

		public void RandomizeCryptoKey()
		{
		}

		internal float InternalDecrypt()
		{
			return default;
		}

		public static implicit operator MemoryFloat(float value)
		{
			return default;
		}

		public static implicit operator float(MemoryFloat value)
		{
			return default;
		}

		public static MemoryFloat operator ++(MemoryFloat input)
		{
			return default;
		}

		public static MemoryFloat operator --(MemoryFloat input)
		{
			return default;
		}

		internal static MemoryFloat Increment(MemoryFloat input, int increment)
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

		public bool Equals(MemoryFloat obj)
		{
			return default;
		}

		public int CompareTo(MemoryFloat other)
		{
			return default;
		}

		public int CompareTo(float other)
		{
			return default;
		}

		public int CompareTo(object obj)
		{
			return default;
		}
	}
}
