using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.IO;

namespace SimpleJSON
{
	public class JSONNode
	{


		// C# has no syntax for parameterized property 'Item'.
		// Its 'property:' attributes below are ignored by the compiler (CS0657).
		[property: Token(Token = "0x170004CD")]
		public virtual JSONNode get_Item(int aIndex)
		{
			return null;
		}

		public virtual void set_Item(int aIndex, JSONNode value)
		{
		}

		// C# has no syntax for parameterized property 'Item'.
		// Its 'property:' attributes below are ignored by the compiler (CS0657).
		[property: Token(Token = "0x170004CE")]
		public virtual JSONNode get_Item(string aKey)
		{
			return null;
		}

		public virtual void set_Item(string aKey, JSONNode value)
		{
		}

		public virtual string Value
		{
			get
			{
				// AUTOGEN SimpleJSON.JSONNode.get_Value
			return "";
					throw new System.InvalidOperationException();
				// END-AUTOGEN
			}
			set
			{
			}
		}

		public virtual int Count
		{
			get
			{
				return default;
			}
		}

		public virtual IEnumerable<JSONNode> Childs
		{
			get
			{
				return null;
			}
		}

		public IEnumerable<JSONNode> DeepChilds
		{
			get
			{
				return null;
			}
		}

		public virtual int AsInt
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public virtual float AsFloat
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public virtual double AsDouble
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public virtual bool AsBool
		{
			get
			{
				return default;
			}
			set
			{
			}
		}

		public virtual JSONArray AsArray
		{
			get
			{
				return null;
			}
		}

		public virtual JSONClass AsObject
		{
			get
			{
				return null;
			}
		}

		public virtual void Add(string aKey, JSONNode aItem)
		{
		}

		public virtual void Add(JSONNode aItem)
		{
		}

		public virtual JSONNode Remove(string aKey)
		{
			return null;
		}

		public virtual JSONNode Remove(int aIndex)
		{
			return null;
		}

		public virtual JSONNode Remove(JSONNode aNode)
		{
			return null;
		}

		public override string ToString()
		{
			return null;
		}

		public virtual string ToString(string aPrefix)
		{
			return null;
		}

		public static implicit operator JSONNode(string s)
		{
			return null;
		}

		public static implicit operator string(JSONNode d)
		{
			return null;
		}

		public static bool operator ==(JSONNode a, object b)
		{
			return default;
		}

		public static bool operator !=(JSONNode a, object b)
		{
			return default;
		}

		public override bool Equals(object obj)
		{
			// AUTOGEN SimpleJSON.JSONNode.Equals
		return this == obj;
			throw new System.InvalidOperationException(); // translated method fell through (original threw)
			// END-AUTOGEN
		}

		public override int GetHashCode()
		{
			return default;
		}

		internal static string Escape(string aText)
		{
			return null;
		}

		public static JSONNode Parse(string aJSON)
		{
			return null;
		}

		public virtual void Serialize(BinaryWriter aWriter)
		{
		}

		public void SaveToStream(Stream aData)
		{
		}

		public void SaveToCompressedStream(Stream aData)
		{
		}

		public void SaveToCompressedFile(string aFileName)
		{
		}

		public string SaveToCompressedBase64()
		{
			return null;
		}

		public void SaveToFile(string aFileName)
		{
		}

		public string SaveToBase64()
		{
			return null;
		}

		public static JSONNode Deserialize(BinaryReader aReader)
		{
			return null;
		}

		public static JSONNode LoadFromCompressedFile(string aFileName)
		{
			return null;
		}

		public static JSONNode LoadFromCompressedStream(Stream aData)
		{
			return null;
		}

		public static JSONNode LoadFromCompressedBase64(string aBase64)
		{
			return null;
		}

		public static JSONNode LoadFromStream(Stream aData)
		{
			return null;
		}

		public static JSONNode LoadFromFile(string aFileName)
		{
			return null;
		}

		public static JSONNode LoadFromBase64(string aBase64)
		{
			return null;
		}

		public JSONNode()
		{
		}
	}
}
