
namespace SimpleJSON
{
	internal class JSONLazyCreator : JSONNode
	{
		internal JSONNode m_Node;

		internal string m_Key;

		// C# has no syntax for parameterized property 'Item'.
		// Its 'property:' attributes below are ignored by the compiler (CS0657).
		[property: Token(Token = "0x170004E2")]
		public override JSONNode get_Item(int aIndex)
		{
			return null;
		}

		public override void set_Item(int aIndex, JSONNode value)
		{
		}

		// C# has no syntax for parameterized property 'Item'.
		// Its 'property:' attributes below are ignored by the compiler (CS0657).
		[property: Token(Token = "0x170004E3")]
		public override JSONNode get_Item(string aKey)
		{
			return null;
		}

		public override void set_Item(string aKey, JSONNode value)
		{
		}

		public override int AsInt
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public override float AsFloat
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public override double AsDouble
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public override bool AsBool
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public override JSONArray AsArray
		{
			get
			{
				// AUTOGEN SimpleJSON.JSONLazyCreator.get_AsArray
			SimpleJSON.JSONArray __this_00 = default;
			__this_00 = new SimpleJSON.JSONArray();
			this.Set(__this_00);
			return __this_00;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
		}

		public override JSONClass AsObject
		{
			get
			{
				// AUTOGEN SimpleJSON.JSONLazyCreator.get_AsObject
			SimpleJSON.JSONClass __this_00 = default;
			__this_00 = new SimpleJSON.JSONClass();
			this.Set(__this_00);
			return __this_00;
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
		}

		public JSONLazyCreator(JSONNode aNode)
		{
		}

		public JSONLazyCreator(JSONNode aNode, string aKey)
		{
		}

		internal void Set(JSONNode aVal)
		{
			// AUTOGEN SimpleJSON.JSONLazyCreator.Set
		string pSVar1 = default;
		SimpleJSON.JSONNode pSVar2 = default;
		pSVar1 = this.m_Key;
		pSVar2 = this.m_Node;
		if (pSVar1 == null) {
			if (pSVar2 != null) {
				pSVar2.Add(aVal);
				this.m_Node = null;
				return;
			}
		} else
		if (pSVar2 != null) {
			pSVar2.Add(pSVar1, aVal);
			this.m_Node = null;
			return;
		}
			// END-AUTOGEN
		}

		public override void Add(JSONNode aItem)
		{
		}

		public override void Add(string aKey, JSONNode aItem)
		{
		}

		public static bool operator ==(JSONLazyCreator a, object b)
		{
			return default;
		}

		public static bool operator !=(JSONLazyCreator a, object b)
		{
			return default;
		}

		public override bool Equals(object obj)
		{
			// AUTOGEN SimpleJSON.JSONLazyCreator.Equals
		if (obj == null) {
			return true;
		}
		return this == obj;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public override int GetHashCode()
		{
			return default;
		}

		public override string ToString()
		{
			return null;
		}

		public override string ToString(string aPrefix)
		{
			return null;
		}
	}
}
