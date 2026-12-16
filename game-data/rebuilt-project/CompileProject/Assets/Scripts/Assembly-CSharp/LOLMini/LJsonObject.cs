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
				// AUTOGEN LOLMini.LJsonObject.get_Count
			System.Collections.Generic.List<LJsonValue> pSVar1 = default;
			pSVar1 = this.value;
			return pSVar1.Count;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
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
			// AUTOGEN LOLMini.LJsonObject.GetLong
		LOLMini.LJsonValue __this_00 = default;
		long iVar1 = default;
		__this_00 = this.GetValue(name);
		if (__this_00 == null) {
			return 0;
		}
		iVar1 = (long)(__this_00.ToLong());
		return iVar1;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public ulong GetULong(string name)
		{
			// AUTOGEN LOLMini.LJsonObject.GetULong
		LOLMini.LJsonValue __this_00 = default;
		ulong uVar1 = default;
		__this_00 = this.GetValue(name);
		if (__this_00 == null) {
			return 0;
		}
		uVar1 = (ulong)(__this_00.ToULong());
		return uVar1;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public float GetFloat(string name)
		{
			// AUTOGEN LOLMini.LJsonObject.GetFloat
		LOLMini.LJsonValue __this_00 = default;
		float fVar1 = default;
		__this_00 = this.GetValue(name);
		if (__this_00 == null) {
			return 0.0f;
		}
		fVar1 = (float)(__this_00.ToFloat());
		return fVar1;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public double GetDouble(string name)
		{
			// AUTOGEN LOLMini.LJsonObject.GetDouble
		LOLMini.LJsonValue __this_00 = default;
		double dVar1 = default;
		__this_00 = this.GetValue(name);
		if (__this_00 == null) {
			return 0.0f;
		}
		dVar1 = (double)(__this_00.ToDouble());
		return dVar1;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public string GetString(string name)
		{
			// AUTOGEN LOLMini.LJsonObject.GetString
		LOLMini.LJsonValue pLVar1 = default;
		string pSVar2 = default;
		pLVar1 = this.GetValue(name);
		if (pLVar1 == null) {
			return null;
		}
		pSVar2 = pLVar1.ToString();
		return pSVar2;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public string GetSafeString(string name)
		{
			// AUTOGEN LOLMini.LJsonObject.GetSafeString
		LOLMini.LJsonValue pLVar1 = default;
		string pSVar2 = default;
		pLVar1 = this.GetValue(name);
		if ((pLVar1 == null) || (Comma.Seq(pSVar2 = pLVar1.ToString(), pSVar2 == null))) {
			return "";
		}
		return pSVar2;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public LJsonObject GetObject(string name)
		{
			// AUTOGEN LOLMini.LJsonObject.GetObject
		LOLMini.LJsonValue __this_00 = default;
		LOLMini.LJsonObject pLVar1 = default;
		__this_00 = this.GetValue(name);
		if (__this_00 == null) {
			return null;
		}
		pLVar1 = __this_00.ToObject();
		return pLVar1;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public LJsonArray GetArray(string name)
		{
			// AUTOGEN LOLMini.LJsonObject.GetArray
		LOLMini.LJsonValue __this_00 = default;
		LOLMini.LJsonArray pLVar1 = default;
		__this_00 = this.GetValue(name);
		if (__this_00 == null) {
			return null;
		}
		pLVar1 = __this_00.ToArray();
		return pLVar1;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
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
			// AUTOGEN LOLMini.LJsonObject.GetNameAt
		LOLMini.LJsonValue pLVar2 = default;
		System.Collections.Generic.List<LJsonValue> pSVar1 = default;
		pSVar1 = this.value;
		if (pSVar1 != null) {
			pLVar2 = pSVar1[index];
			if (pLVar2 != null) {
				return pLVar2.name;
			}
		}
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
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
			// AUTOGEN LOLMini.LJsonObject.RemoveAt
		System.Collections.Generic.List<LJsonValue> pSVar1 = default;
		pSVar1 = this.value;
		pSVar1.RemoveAt(index);
		return;
			// END-AUTOGEN
		}
	}
}
