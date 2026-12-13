using System.Collections.Generic;

namespace LOLMini
{
	public class LJsonObject : LJsonValue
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
				return null;
			}
		}

		public int Count
		{
			get
			{
				return default;
			}
		}

		// C# has no syntax for parameterized property 'Item'.
		// Its 'property:' attributes below are ignored by the compiler (CS0657).
		[property: Token(Token = "0x17000485")]
		public LJsonValue get_Item(int index)
		{
			return null;
		}

		// C# has no syntax for parameterized property 'Item'.
		// Its 'property:' attributes below are ignored by the compiler (CS0657).
		[property: Token(Token = "0x17000486")]
		public LJsonValue get_Item(string name)
		{
			return null;
		}

		public LJsonObject()
		{
		}

		public void AddValue(string name, LJsonValue val)
		{
		}

		public void AddValue(string name, bool val)
		{
		}

		public void AddValue(string name, sbyte val)
		{
		}

		public void AddValue(string name, byte val)
		{
		}

		public void AddValue(string name, short val)
		{
		}

		public void AddValue(string name, ushort val)
		{
		}

		public void AddValue(string name, int val)
		{
		}

		public void AddValue(string name, uint val)
		{
		}

		public void AddValue(string name, long val)
		{
		}

		public void AddValue(string name, ulong val)
		{
		}

		public void AddValue(string name, float val)
		{
		}

		public void AddValue(string name, double val)
		{
		}

		public void AddValue(string name, string val)
		{
		}

		public void AddValue(string name, byte[] val)
		{
		}

		public void InsertValue(int idx, string name, LJsonValue val)
		{
		}

		public void SetValue(string name, LJsonValue val)
		{
		}

		public bool GetBool(string name)
		{
			return default;
		}

		public bool GetBool(string name, bool def)
		{
			return default;
		}

		public sbyte GetSByte(string name)
		{
			return default;
		}

		public byte GetByte(string name)
		{
			return default;
		}

		public short GetShort(string name)
		{
			return default;
		}

		public ushort GetUShort(string name)
		{
			return default;
		}

		public int GetInt(string name)
		{
			return default;
		}

		public int GetInt(string name, int def)
		{
			return default;
		}

		public uint GetUInt(string name)
		{
			return default;
		}

		public uint GetUInt(string name, uint def)
		{
			return default;
		}

		public long GetLong(string name)
		{
			return default;
		}

		public ulong GetULong(string name)
		{
			return default;
		}

		public float GetFloat(string name)
		{
			return default;
		}

		public double GetDouble(string name)
		{
			return default;
		}

		public string GetString(string name)
		{
			return null;
		}

		public string GetSafeString(string name)
		{
			return null;
		}

		public LJsonObject GetObject(string name)
		{
			return null;
		}

		public LJsonArray GetArray(string name)
		{
			return null;
		}

		public byte[] GetBinary(string name)
		{
			return null;
		}

		public bool IsHaveValue(string name)
		{
			return default;
		}

		public LJsonValue GetValue(string name)
		{
			return null;
		}

		public LJsonValue GetValueAt(int index)
		{
			return null;
		}

		public string GetNameAt(int index)
		{
			return null;
		}

		public string[] GetNames()
		{
			return null;
		}

		public LJsonValue[] GetValues()
		{
			return null;
		}

		public void Clear()
		{
		}

		public bool Remove(string name)
		{
			return default;
		}

		public void RemoveAt(int index)
		{
		}
	}
}
