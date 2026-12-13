using System.Collections.Generic;
using System.Text;

namespace LOLMini
{
	public static class LJson
	{
		private class SerializeContext
		{
			public List<string> names;

			public SerializeContext()
			{
			}

			public void AddName(string name)
			{
			}

			public int FindName(string name)
			{
				return default;
			}

			public string GetName(int index)
			{
				return null;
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

		private static void obf9_1(string text, ref int index)
		{
		}

		private static bool IsNameChar(char ch)
		{
			return default;
		}

		private static LJsonValue ParseValue(string text, ref int index)
		{
			return null;
		}

		private static byte HexCharToVal(char ch)
		{
			return default;
		}

		private static string ParseString(string text, ref int index)
		{
			return null;
		}
	}
}
