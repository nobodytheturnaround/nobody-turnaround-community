using System.Collections.Generic;

namespace LOLMini
{
	public class LJsonArray : LJsonValue
	{
		internal List<LJsonValue> value;

		public override LJsonValueType Type
		{
			get
			{
				return default;
			}
		}

		internal override object Value
		{
			get
			{
				// AUTOGEN LOLMini.LJsonArray.get_Value
			return this;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
		}

		public int Count
		{
			get
			{
				// AUTOGEN LOLMini.LJsonArray.get_Count
			System.Collections.Generic.List<LJsonValue> pSVar1 = default;
			pSVar1 = this.value;
			return pSVar1.Count;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
		}

		// C# has no syntax for parameterized property 'Item'.
		// Its 'property:' attributes below are ignored by the compiler (CS0657).
		[property: Token(Token = "0x1700048A")]
		public LJsonValue get_Item(int index)
		{
			return null;
		}

		public void set_Item(int index, LJsonValue value)
		{
		}

		public LJsonArray()
		{
		}

		public void Clear()
		{
		}

		public void RemoveAt(int index)
		{
			// AUTOGEN LOLMini.LJsonArray.RemoveAt
		System.Collections.Generic.List<LJsonValue> pSVar1 = default;
		pSVar1 = this.value;
		pSVar1.RemoveAt(index);
		return;
			// END-AUTOGEN
		}

		public void Remove(LJsonValue val)
		{
		}

		public void AddValue(LJsonValue val)
		{
		}

		public void SetValue(int index, LJsonValue val)
		{
		}

		public void InsertValue(int index, LJsonValue val)
		{
			// AUTOGEN LOLMini.LJsonArray.InsertValue
		System.Collections.Generic.List<LJsonValue> pSVar1 = default;
		pSVar1 = this.value;
		pSVar1.Insert(index, val);
		return;
			// END-AUTOGEN
		}

		public void AddValue(bool val)
		{
		}

		public void AddValue(sbyte val)
		{
		}

		public void AddValue(byte val)
		{
		}

		public void AddValue(short val)
		{
		}

		public void AddValue(ushort val)
		{
		}

		public void AddValue(int val)
		{
		}

		public void AddValue(uint val)
		{
		}

		public void AddValue(long val)
		{
		}

		public void AddValue(ulong val)
		{
		}

		public void AddValue(float val)
		{
		}

		public void AddValue(double val)
		{
		}

		public void AddValue(string val)
		{
		}

		public void AddValue(byte[] val)
		{
		}

		public bool GetBool(int index)
		{
			return default;
		}

		public sbyte GetSByte(int index)
		{
			return default;
		}

		public byte GetByte(int index)
		{
			return default;
		}

		public short GetShort(int index)
		{
			return default;
		}

		public ushort GetUShort(int index)
		{
			return default;
		}

		public int GetInt(int index)
		{
			return default;
		}

		public uint GetUInt(int index)
		{
			return default;
		}

		public long GetLong(int index)
		{
			return default;
		}

		public ulong GetULong(int index)
		{
			return default;
		}

		public float GetFloat(int index)
		{
			return default;
		}

		public double GetDouble(int index)
		{
			return default;
		}

		public string GetString(int index)
		{
			return null;
		}

		public string GetSafeString(int index)
		{
			return null;
		}

		public LJsonObject GetObject(int index)
		{
			return null;
		}

		public LJsonArray GetArray(int index)
		{
			return null;
		}

		public byte[] GetBinary(int index)
		{
			return null;
		}
	}
}
