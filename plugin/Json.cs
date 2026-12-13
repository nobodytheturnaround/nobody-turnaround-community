using System;
using System.Collections;
using System.Collections.Generic;
using System.Globalization;
using System.Text;

namespace NobodyPatch
{
	/// <summary>Tiny JSON reader/writer (the game's Newtonsoft stub is not usable here).</summary>
	internal static class Json
	{
		public static string Obj(params object[] kv)
		{
			var sb = new StringBuilder();
			Write(sb, Dict(kv));
			return sb.ToString();
		}

		public static Dictionary<string, object> Dict(params object[] kv)
		{
			var d = new Dictionary<string, object>();
			for (int i = 0; i + 1 < kv.Length; i += 2)
				d[(string)kv[i]] = kv[i + 1];
			return d;
		}

		public static void Write(StringBuilder sb, object o)
		{
			if (o == null) { sb.Append("null"); return; }
			if (o is string) { WriteStr(sb, (string)o); return; }
			if (o is bool) { sb.Append((bool)o ? "true" : "false"); return; }
			if (o is int || o is long || o is short || o is byte) { sb.Append(Convert.ToString(o, CultureInfo.InvariantCulture)); return; }
			if (o is float || o is double) { sb.Append(Convert.ToDouble(o).ToString("R", CultureInfo.InvariantCulture)); return; }
			var dict = o as Dictionary<string, object>;
			if (dict != null)
			{
				sb.Append('{');
				bool first = true;
				foreach (var kv in dict)
				{
					if (!first) sb.Append(',');
					first = false;
					WriteStr(sb, kv.Key);
					sb.Append(':');
					Write(sb, kv.Value);
				}
				sb.Append('}');
				return;
			}
			var list = o as IEnumerable;
			if (list != null)
			{
				sb.Append('[');
				bool first = true;
				foreach (var x in list)
				{
					if (!first) sb.Append(',');
					first = false;
					Write(sb, x);
				}
				sb.Append(']');
				return;
			}
			WriteStr(sb, o.ToString());
		}

		private static void WriteStr(StringBuilder sb, string s)
		{
			sb.Append('"');
			foreach (char c in s)
			{
				switch (c)
				{
					case '"': sb.Append("\\\""); break;
					case '\\': sb.Append("\\\\"); break;
					case '\n': sb.Append("\\n"); break;
					case '\r': sb.Append("\\r"); break;
					case '\t': sb.Append("\\t"); break;
					default:
						if (c < 0x20) sb.Append("\\u").Append(((int)c).ToString("x4"));
						else sb.Append(c);
						break;
				}
			}
			sb.Append('"');
		}

		public static object Parse(string s)
		{
			int i = 0;
			object v = ParseValue(s, ref i);
			return v;
		}

		private static void Ws(string s, ref int i) { while (i < s.Length && char.IsWhiteSpace(s[i])) i++; }

		private static object ParseValue(string s, ref int i)
		{
			Ws(s, ref i);
			if (i >= s.Length) throw new Exception("unexpected end of JSON");
			char c = s[i];
			if (c == '{')
			{
				var d = new Dictionary<string, object>();
				i++;
				Ws(s, ref i);
				if (s[i] == '}') { i++; return d; }
				while (true)
				{
					Ws(s, ref i);
					string k = ParseString(s, ref i);
					Ws(s, ref i);
					if (s[i++] != ':') throw new Exception("expected ':'");
					d[k] = ParseValue(s, ref i);
					Ws(s, ref i);
					if (s[i] == ',') { i++; continue; }
					if (s[i] == '}') { i++; return d; }
					throw new Exception("expected ',' or '}'");
				}
			}
			if (c == '[')
			{
				var l = new List<object>();
				i++;
				Ws(s, ref i);
				if (s[i] == ']') { i++; return l; }
				while (true)
				{
					l.Add(ParseValue(s, ref i));
					Ws(s, ref i);
					if (s[i] == ',') { i++; continue; }
					if (s[i] == ']') { i++; return l; }
					throw new Exception("expected ',' or ']'");
				}
			}
			if (c == '"') return ParseString(s, ref i);
			if (string.CompareOrdinal(s, i, "true", 0, 4) == 0) { i += 4; return true; }
			if (string.CompareOrdinal(s, i, "false", 0, 5) == 0) { i += 5; return false; }
			if (string.CompareOrdinal(s, i, "null", 0, 4) == 0) { i += 4; return null; }
			int st = i;
			while (i < s.Length && "+-0123456789.eE".IndexOf(s[i]) >= 0) i++;
			return double.Parse(s.Substring(st, i - st), CultureInfo.InvariantCulture);
		}

		private static string ParseString(string s, ref int i)
		{
			if (s[i] != '"') throw new Exception("expected string");
			i++;
			var sb = new StringBuilder();
			while (s[i] != '"')
			{
				char c = s[i++];
				if (c == '\\')
				{
					char e = s[i++];
					switch (e)
					{
						case 'n': sb.Append('\n'); break;
						case 'r': sb.Append('\r'); break;
						case 't': sb.Append('\t'); break;
						case 'u': sb.Append((char)Convert.ToInt32(s.Substring(i, 4), 16)); i += 4; break;
						default: sb.Append(e); break;
					}
				}
				else sb.Append(c);
			}
			i++;
			return sb.ToString();
		}
	}
}
