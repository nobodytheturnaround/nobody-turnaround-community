
namespace LOLMini
{
	public abstract class LJsonValue
	{
		internal string name;

		public abstract LJsonValueType Type
		{
			get;
		}

		internal abstract object Value
		{
			get;
		}

		public LJsonObject ToObject()
		{
			return null;
		}

		public LJsonArray ToArray()
		{
			return null;
		}

		public byte[] ToBinary()
		{
			return null;
		}

		public bool ToBool()
		{
			return default;
		}

		public sbyte ToSByte()
		{
			return default;
		}

		public byte ToByte()
		{
			return default;
		}

		public short ToShort()
		{
			return default;
		}

		public ushort ToUShort()
		{
			return default;
		}

		public override string ToString()
		{
			return null;
		}

		public int ToInt()
		{
			return default;
		}

		public uint ToUInt()
		{
			return default;
		}

		public long ToLong()
		{
			return default;
		}

		public ulong ToULong()
		{
			return default;
		}

		public float ToFloat()
		{
			return default;
		}

		public double ToDouble()
		{
			return default;
		}

		protected LJsonValue()
		{
		}
	}
}
