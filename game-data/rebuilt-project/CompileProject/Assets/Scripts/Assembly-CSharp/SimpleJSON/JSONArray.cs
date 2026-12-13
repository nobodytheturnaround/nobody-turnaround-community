using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.IO;

namespace SimpleJSON
{
	public class JSONArray : JSONNode, IEnumerable
	{


		internal List<JSONNode> m_List;

		// C# has no syntax for parameterized property 'Item'.
		// Its 'property:' attributes below are ignored by the compiler (CS0657).
		[property: Token(Token = "0x170004D9")]
		public override JSONNode get_Item(int aIndex)
		{
			return null;
		}

		public override void set_Item(int aIndex, JSONNode value)
		{
		}

		// C# has no syntax for parameterized property 'Item'.
		// Its 'property:' attributes below are ignored by the compiler (CS0657).
		[property: Token(Token = "0x170004DA")]
		public override JSONNode get_Item(string aKey)
		{
			return null;
		}

		public override void set_Item(string aKey, JSONNode value)
		{
		}

		public override int Count
		{
			get
			{
				// AUTOGEN SimpleJSON.JSONArray.get_Count
			System.Collections.Generic.List<JSONNode> pSVar1 = default;
			pSVar1 = this.m_List;
			return pSVar1.Count;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
		}

		public override IEnumerable<JSONNode> Childs
		{
			get
			{
				return null;
			}
		}

		public override void Add(string aKey, JSONNode aItem)
		{
			// AUTOGEN SimpleJSON.JSONArray.Add
		System.Collections.Generic.List<JSONNode> pSVar1 = default;
		pSVar1 = this.m_List;
		pSVar1.Add(aItem);
		return;
			// END-AUTOGEN
		}

		public override JSONNode Remove(int aIndex)
		{
			return null;
		}

		public override JSONNode Remove(JSONNode aNode)
		{
			return null;
		}

		public IEnumerator GetEnumerator()
		{
			return null;
		}

		public override string ToString()
		{
			return null;
		}

		public override string ToString(string aPrefix)
		{
			return null;
		}

		public override void Serialize(BinaryWriter aWriter)
		{
		}

		public JSONArray()
		{
		}
	}
}
