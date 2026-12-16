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
			// AUTOGEN LOLMini.LJsonArray.get_Item
		System.Collections.Generic.List<LJsonValue> pSVar1 = default;
		pSVar1 = this.value;
		return pSVar1[index];
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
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
			// AUTOGEN LOLMini.LJsonArray.GetBool
		LOLMini.LJsonValue __this_00 = default;
		bool bVar2 = default;
		System.Collections.Generic.List<LJsonValue> pSVar1 = default;
		pSVar1 = this.value;
		__this_00 = pSVar1[index];
		if (__this_00 == null) {
			return false;
		}
		bVar2 = Cv.B(__this_00.ToBool());
		return bVar2;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public sbyte GetSByte(int index)
		{
			// AUTOGEN LOLMini.LJsonArray.GetSByte
		LOLMini.LJsonValue __this_00 = default;
		int iVar2 = default;
		System.Collections.Generic.List<LJsonValue> pSVar1 = default;
		pSVar1 = this.value;
		__this_00 = pSVar1[index];
		if (__this_00 == null) {
			return 0;
		}
		iVar2 = (int)(__this_00.ToInt());
		return ((sbyte)iVar2);
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public byte GetByte(int index)
		{
			// AUTOGEN LOLMini.LJsonArray.GetByte
		LOLMini.LJsonValue __this_00 = default;
		System.Collections.Generic.List<LJsonValue> pSVar1 = default;
		uint uVar2 = default;
		pSVar1 = this.value;
		__this_00 = pSVar1[index];
		if (__this_00 == null) {
			return 0;
		}
		uVar2 = (uint)(__this_00.ToUInt());
		return ((byte)uVar2);
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public short GetShort(int index)
		{
			// AUTOGEN LOLMini.LJsonArray.GetShort
		LOLMini.LJsonValue __this_00 = default;
		int iVar2 = default;
		System.Collections.Generic.List<LJsonValue> pSVar1 = default;
		pSVar1 = this.value;
		__this_00 = pSVar1[index];
		if (__this_00 == null) {
			return 0;
		}
		iVar2 = (int)(__this_00.ToInt());
		return ((short)iVar2);
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public ushort GetUShort(int index)
		{
			// AUTOGEN LOLMini.LJsonArray.GetUShort
		LOLMini.LJsonValue __this_00 = default;
		System.Collections.Generic.List<LJsonValue> pSVar1 = default;
		uint uVar2 = default;
		pSVar1 = this.value;
		__this_00 = pSVar1[index];
		if (__this_00 == null) {
			return 0;
		}
		uVar2 = (uint)(__this_00.ToUInt());
		return ((ushort)uVar2);
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public int GetInt(int index)
		{
			// AUTOGEN LOLMini.LJsonArray.GetInt
		LOLMini.LJsonValue __this_00 = default;
		int iVar2 = default;
		System.Collections.Generic.List<LJsonValue> pSVar1 = default;
		pSVar1 = this.value;
		__this_00 = pSVar1[index];
		if (__this_00 == null) {
			return 0;
		}
		iVar2 = (int)(__this_00.ToInt());
		return iVar2;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public uint GetUInt(int index)
		{
			// AUTOGEN LOLMini.LJsonArray.GetUInt
		LOLMini.LJsonValue __this_00 = default;
		System.Collections.Generic.List<LJsonValue> pSVar1 = default;
		uint uVar2 = default;
		pSVar1 = this.value;
		__this_00 = pSVar1[index];
		if (__this_00 == null) {
			return 0;
		}
		uVar2 = (uint)(__this_00.ToUInt());
		return uVar2;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public long GetLong(int index)
		{
			// AUTOGEN LOLMini.LJsonArray.GetLong
		LOLMini.LJsonValue __this_00 = default;
		long iVar2 = default;
		System.Collections.Generic.List<LJsonValue> pSVar1 = default;
		pSVar1 = this.value;
		__this_00 = pSVar1[index];
		if (__this_00 == null) {
			return 0;
		}
		iVar2 = (long)(__this_00.ToLong());
		return iVar2;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public ulong GetULong(int index)
		{
			// AUTOGEN LOLMini.LJsonArray.GetULong
		LOLMini.LJsonValue __this_00 = default;
		System.Collections.Generic.List<LJsonValue> pSVar1 = default;
		ulong uVar2 = default;
		pSVar1 = this.value;
		__this_00 = pSVar1[index];
		if (__this_00 == null) {
			return 0;
		}
		uVar2 = (ulong)(__this_00.ToULong());
		return uVar2;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public float GetFloat(int index)
		{
			// AUTOGEN LOLMini.LJsonArray.GetFloat
		LOLMini.LJsonValue __this_00 = default;
		float fVar2 = default;
		System.Collections.Generic.List<LJsonValue> pSVar1 = default;
		pSVar1 = this.value;
		__this_00 = pSVar1[index];
		if (__this_00 == null) {
			return 0.0f;
		}
		fVar2 = (float)(__this_00.ToFloat());
		return fVar2;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public double GetDouble(int index)
		{
			// AUTOGEN LOLMini.LJsonArray.GetDouble
		LOLMini.LJsonValue __this_00 = default;
		double dVar2 = default;
		System.Collections.Generic.List<LJsonValue> pSVar1 = default;
		pSVar1 = this.value;
		__this_00 = pSVar1[index];
		if (__this_00 == null) {
			return 0.0f;
		}
		dVar2 = (double)(__this_00.ToDouble());
		return dVar2;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public string GetString(int index)
		{
			// AUTOGEN LOLMini.LJsonArray.GetString
		LOLMini.LJsonValue pLVar2 = default;
		System.Collections.Generic.List<LJsonValue> pSVar1 = default;
		string pSVar3 = default;
		pSVar1 = this.value;
		pLVar2 = pSVar1[index];
		if (pLVar2 == null) {
			return null;
		}
		pSVar3 = pLVar2.ToString();
		return pSVar3;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public string GetSafeString(int index)
		{
			// AUTOGEN LOLMini.LJsonArray.GetSafeString
		LOLMini.LJsonValue pLVar2 = default;
		System.Collections.Generic.List<LJsonValue> pSVar1 = default;
		string pSVar3 = default;
		pSVar1 = this.value;
		pLVar2 = pSVar1[index];
		if ((pLVar2 == null) || (Comma.Seq(pSVar3 = pLVar2.ToString(), pSVar3 == null))) {
			return "";
		}
		return pSVar3;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public LJsonObject GetObject(int index)
		{
			// AUTOGEN LOLMini.LJsonArray.GetObject
		LOLMini.LJsonValue __this_00 = default;
		LOLMini.LJsonObject pLVar2 = default;
		System.Collections.Generic.List<LJsonValue> pSVar1 = default;
		pSVar1 = this.value;
		__this_00 = pSVar1[index];
		if (__this_00 == null) {
			return null;
		}
		pLVar2 = __this_00.ToObject();
		return pLVar2;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public LJsonArray GetArray(int index)
		{
			// AUTOGEN LOLMini.LJsonArray.GetArray
		LOLMini.LJsonValue __this_00 = default;
		LOLMini.LJsonArray pLVar2 = default;
		System.Collections.Generic.List<LJsonValue> pSVar1 = default;
		pSVar1 = this.value;
		__this_00 = pSVar1[index];
		if (__this_00 == null) {
			return null;
		}
		pLVar2 = __this_00.ToArray();
		return pLVar2;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public byte[] GetBinary(int index)
		{
			return null;
		}
	}
}
