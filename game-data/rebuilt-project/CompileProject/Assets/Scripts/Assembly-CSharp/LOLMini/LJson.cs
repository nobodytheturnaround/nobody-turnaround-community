using System.Collections.Generic;
using System.Text;

namespace LOLMini
{
	public static class LJson
	{
		internal class SerializeContext
		{
			public List<string> names;

			public SerializeContext()
			{
			}

			public void AddName(string name)
			{
				// AUTOGEN LOLMini.LJson.SerializeContext.AddName
		System.Collections.Generic.List<string> pSVar1 = default;
		pSVar1 = this.names;
		pSVar1.Add(name);
		return;
				// END-AUTOGEN
			}

			public int FindName(string name)
			{
				return default;
			}

			public string GetName(int index)
			{
				// AUTOGEN LOLMini.LJson.SerializeContext.GetName
		System.Collections.Generic.List<string> pSVar1 = default;
		pSVar1 = this.names;
		return pSVar1[index];
				throw new System.InvalidOperationException(); // translated method fell through (original threw)
				// END-AUTOGEN
			}
		}

		public static string ToString(LJsonValue v)
		{
			return null;
		}

		public static string ToString(LJsonValue v, bool format)
		{
			return null;
		}

		public static void ToStringInternal(LJsonValue v, StringBuilder sb, int format)
		{
		}

		public static void EncodeStringTo(string text, StringBuilder sb)
		{
		}

		public static void DecodeStringTo(string text, StringBuilder sb)
		{
		}

		public static string EncodeString(string text)
		{
			return null;
		}

		public static string DecodeString(string text)
		{
			return null;
		}

		public static LJsonValue Parse(string text)
		{
			return null;
		}

		internal static void obf9_1(string text, ref int index)
		{
		}

		internal static bool IsNameChar(char ch)
		{
			return default;
		}

		internal static LJsonValue ParseValue(string text, ref int index)
		{
			return null;
		}

		internal static byte HexCharToVal(char ch)
		{
			return default;
		}

		internal static string ParseString(string text, ref int index)
		{
			return null;
		}
	}
}
