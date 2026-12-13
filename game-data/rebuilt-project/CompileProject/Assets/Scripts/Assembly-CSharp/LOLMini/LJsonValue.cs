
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
			// AUTOGEN LOLMini.LJsonValue.ToShort
		int iVar1 = default;
		iVar1 = (int)(this.ToInt());
		return ((short)iVar1);
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public ushort ToUShort()
		{
			// AUTOGEN LOLMini.LJsonValue.ToUShort
		uint uVar1 = default;
		uVar1 = (uint)(this.ToUInt());
		return ((ushort)uVar1);
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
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
