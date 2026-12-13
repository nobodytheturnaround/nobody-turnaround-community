
namespace SimpleJSON
{
	internal class JSONLazyCreator : JSONNode
	{
		private JSONNode m_Node;

		private string m_Key;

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
				return null;
			}
		}

		public override JSONClass AsObject
		{
			get
			{
				return null;
			}
		}

		public JSONLazyCreator(JSONNode aNode)
		{
		}

		public JSONLazyCreator(JSONNode aNode, string aKey)
		{
		}

		private void Set(JSONNode aVal)
		{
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

		public override string ToString(string aPrefix)
		{
			return null;
		}
	}
}
