using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.IO;

namespace SimpleJSON
{
	public class JSONClass : JSONNode, IEnumerable
	{



		internal Dictionary<string, JSONNode> m_Dict;

		// C# has no syntax for parameterized property 'Item'.
		// Its 'property:' attributes below are ignored by the compiler (CS0657).
		[property: Token(Token = "0x170004DD")]
		public override JSONNode get_Item(string aKey)
		{
			return null;
		}

		public override void set_Item(string aKey, JSONNode value)
		{
		}

		// C# has no syntax for parameterized property 'Item'.
		// Its 'property:' attributes below are ignored by the compiler (CS0657).
		[property: Token(Token = "0x170004DE")]
		public override JSONNode get_Item(int aIndex)
		{
			return null;
		}

		public override void set_Item(int aIndex, JSONNode value)
		{
		}

		public override int Count
		{
			get
			{
				// AUTOGEN SimpleJSON.JSONClass.get_Count
			System.Collections.Generic.Dictionary<string, JSONNode> pSVar1 = default;
			pSVar1 = this.m_Dict;
			return pSVar1.Count - 0;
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
		}

		public override JSONNode Remove(string aKey)
		{
			return null;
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

		public JSONClass()
		{
		}
	}
}
