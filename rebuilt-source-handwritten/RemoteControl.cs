// NEW CODE (not part of the original game). Optional local control API so scripts / AI assistants can observe and
// drive the game without a mouse or a visible window.   See PLAN_HEADLESS_CONTROL.md.
//
// SAFETY: starts ONLY when the process was launched with  --remote-control  (optionally  --rc-port <n>).
// Binds to 127.0.0.1 only, requires a random token (written to <persistentDataPath>/remote_control.json),
// and is compiled out of release builds unless NOBODY_REMOTE_CONTROL is defined.
#if UNITY_EDITOR || DEVELOPMENT_BUILD || NOBODY_REMOTE_CONTROL
using System;
using System.Collections;
using System.Collections.Generic;
using System.Globalization;
using System.IO;
using System.Net;
using System.Text;
using System.Threading;
using FrameWork;
using UnityEngine;
using UnityEngine.EventSystems;
using UnityEngine.SceneManagement;
using UnityEngine.UI;

namespace NobodyControl
{
	public class RemoteControl : MonoBehaviour
	{
		private const int DefaultPort = 18765;
		private const int MaxLogLines = 400;

		private HttpListener listener;
		private Thread thread;
		private string token;
		private int port;
		private readonly Queue<Pending> queue = new Queue<Pending>();
		private readonly List<string> logRing = new List<string>();

		private class Pending
		{
			public Dictionary<string, object> Request;
			public string Response;
			public readonly ManualResetEvent Done = new ManualResetEvent(false);
		}

		[RuntimeInitializeOnLoadMethod(RuntimeInitializeLoadType.AfterSceneLoad)]
		private static void AutoStart()
		{
			string[] args = Environment.GetCommandLineArgs();
			if (Array.IndexOf(args, "--remote-control") < 0)
				return;
			var go = new GameObject("RemoteControl");
			DontDestroyOnLoad(go);
			go.AddComponent<RemoteControl>();
		}

		private void Start()
		{
			string[] args = Environment.GetCommandLineArgs();
			port = DefaultPort;
			int i = Array.IndexOf(args, "--rc-port");
			if (i >= 0 && i + 1 < args.Length)
				int.TryParse(args[i + 1], out port);
			token = Guid.NewGuid().ToString("N");
			Application.logMessageReceived += OnLog;
			listener = new HttpListener();
			listener.Prefixes.Add("http://127.0.0.1:" + port + "/");
			listener.Start();
			thread = new Thread(Listen) { IsBackground = true };
			thread.Start();
			File.WriteAllText(Path.Combine(Application.persistentDataPath, "remote_control.json"),
				"{\"port\":" + port + ",\"token\":\"" + token + "\"}");
			Debug.Log("[RemoteControl] listening on 127.0.0.1:" + port);
		}

		private void OnDestroy()
		{
			Application.logMessageReceived -= OnLog;
			try { if (listener != null) listener.Stop(); } catch { }
		}

		private void OnLog(string msg, string stack, LogType type)
		{
			lock (logRing)
			{
				logRing.Add("[" + type + "] " + msg);
				if (logRing.Count > MaxLogLines)
					logRing.RemoveAt(0);
			}
		}

		// ---------------------------------------------------------------- network thread
		private void Listen()
		{
			while (listener != null && listener.IsListening)
			{
				HttpListenerContext ctx;
				try { ctx = listener.GetContext(); }
				catch { return; }
				try { Handle(ctx); }
				catch (Exception e) { Write(ctx, 500, Json.Obj("ok", false, "error", e.Message)); }
			}
		}

		private void Handle(HttpListenerContext ctx)
		{
			if (ctx.Request.Headers["X-Nobody-Token"] != token)
			{
				Write(ctx, 401, Json.Obj("ok", false, "error", "bad token"));
				return;
			}
			string body;
			using (var r = new StreamReader(ctx.Request.InputStream, Encoding.UTF8))
				body = r.ReadToEnd();
			var req = Json.Parse(body) as Dictionary<string, object>;
			if (req == null)
			{
				Write(ctx, 400, Json.Obj("ok", false, "error", "request must be a JSON object"));
				return;
			}
			var p = new Pending { Request = req };
			lock (queue) queue.Enqueue(p);
			if (!p.Done.WaitOne(30000))
			{
				Write(ctx, 504, Json.Obj("ok", false, "error", "timeout waiting for the game thread"));
				return;
			}
			Write(ctx, 200, p.Response);
		}

		private static void Write(HttpListenerContext ctx, int code, string json)
		{
			byte[] b = Encoding.UTF8.GetBytes(json);
			ctx.Response.StatusCode = code;
			ctx.Response.ContentType = "application/json; charset=utf-8";
			ctx.Response.ContentLength64 = b.Length;
			ctx.Response.OutputStream.Write(b, 0, b.Length);
			ctx.Response.Close();
		}

		// ---------------------------------------------------------------- game thread
		private void Update()
		{
			Pending p = null;
			lock (queue)
			{
				if (queue.Count > 0)
					p = queue.Dequeue();
			}
			if (p != null)
				StartCoroutine(Run(p));
		}

		private IEnumerator Run(Pending p)
		{
			object id = null;
			p.Request.TryGetValue("id", out id);
			object result = null;
			string error = null;
			string cmd = Str(p.Request, "cmd");
			IEnumerator it = null;
			try { it = Dispatch(cmd, p.Request, r => result = r); }
			catch (Exception e) { error = e.Message; }
			if (it != null)
			{
				while (true)
				{
					bool more;
					try { more = it.MoveNext(); }
					catch (Exception e) { error = e.Message; break; }
					if (!more) break;
					yield return it.Current;
				}
			}
			p.Response = error == null
				? Json.Obj("id", id, "ok", true, "data", result)
				: Json.Obj("id", id, "ok", false, "error", error);
			p.Done.Set();
		}

		private IEnumerator Dispatch(string cmd, Dictionary<string, object> req, Action<object> done)
		{
			switch (cmd)
			{
				case "ping": done("pong"); break;
				case "state": done(State()); break;
				case "panels": done(Panels()); break;
				case "buttons": done(Buttons()); break;
				case "texts": done(Texts()); break;
				case "click": done(Click(req)); break;
				case "open_panel": done(OpenPanel(req)); break;
				case "close_panel": done(ClosePanel(req)); break;
				case "log": done(Log(req)); break;
				case "timescale":
					Time.timeScale = (float)Num(req, "value", 1);
					done(Time.timeScale);
					break;
				case "screenshot":
					return Screenshot(req, done);
				default:
					throw new Exception("unknown cmd '" + cmd + "'");
			}
			return null;
		}

		// ---------------------------------------------------------------- commands
		private object State()
		{
			var d = new Dictionary<string, object>();
			d["scene"] = UnityEngine.SceneManagement.SceneManager.GetActiveScene().name;
			d["frame"] = Time.frameCount;
			d["timeScale"] = Time.timeScale;
			d["batchMode"] = Application.isBatchMode;
			d["hasGameManager"] = GameManager.Instance != null;
			if (GameManager.Instance != null)
			{
				d["version"] = GameManager.Instance.CurVersionStr;
				d["language"] = GameManager.Instance.CurLanguage.ToString();
			}
			d["panels"] = Panels();
			return d;
		}

		private object Panels()
		{
			var list = new List<object>();
			foreach (var p in FindObjectsOfType<BasePanel>())
			{
				if (p != null && p.gameObject.activeInHierarchy)
					list.Add(Json.Dict("type", p.GetType().Name, "object", p.gameObject.name));
			}
			return list;
		}

		private static string PathOf(Transform t)
		{
			var sb = new StringBuilder(t.name);
			while (t.parent != null)
			{
				t = t.parent;
				sb.Insert(0, t.name + "/");
			}
			return sb.ToString();
		}

		private static string LabelOf(Component c)
		{
			var t = c.GetComponentInChildren<Text>(true);
			return t != null ? t.text : "";
		}

		private List<Button> VisibleButtons()
		{
			var res = new List<Button>();
			foreach (var b in FindObjectsOfType<Button>())
			{
				if (b != null && b.gameObject.activeInHierarchy && b.interactable)
					res.Add(b);
			}
			res.Sort((a, b) => string.CompareOrdinal(PathOf(a.transform), PathOf(b.transform)));
			return res;
		}

		private object Buttons()
		{
			var list = new List<object>();
			var buttons = VisibleButtons();
			for (int i = 0; i < buttons.Count; i++)
			{
				var b = buttons[i];
				var rt = b.transform as RectTransform;
				Vector2 sp = Vector2.zero;
				if (rt != null)
				{
					var canvas = b.GetComponentInParent<Canvas>();
					Camera cam = canvas != null && canvas.renderMode != RenderMode.ScreenSpaceOverlay ? canvas.worldCamera : null;
					sp = RectTransformUtility.WorldToScreenPoint(cam, rt.position);
				}
				list.Add(Json.Dict("index", i, "path", PathOf(b.transform), "text", LabelOf(b), "x", (int)sp.x, "y", (int)sp.y));
			}
			return list;
		}

		private object Texts()
		{
			var list = new List<object>();
			foreach (var t in FindObjectsOfType<Text>())
			{
				if (t != null && t.gameObject.activeInHierarchy && !string.IsNullOrEmpty(t.text))
					list.Add(Json.Dict("path", PathOf(t.transform), "text", t.text));
			}
			return list;
		}

		private object Click(Dictionary<string, object> req)
		{
			var buttons = VisibleButtons();
			Button target = null;
			if (req.ContainsKey("index"))
			{
				int idx = (int)Num(req, "index", -1);
				if (idx >= 0 && idx < buttons.Count) target = buttons[idx];
			}
			else if (req.ContainsKey("path"))
			{
				string path = Str(req, "path");
				foreach (var b in buttons) if (PathOf(b.transform) == path) { target = b; break; }
			}
			else if (req.ContainsKey("text"))
			{
				string text = Str(req, "text");
				foreach (var b in buttons)
					if (LabelOf(b).IndexOf(text, StringComparison.OrdinalIgnoreCase) >= 0) { target = b; break; }
			}
			if (target == null)
				throw new Exception("no matching visible, interactable button");
			target.onClick.Invoke();
			return Json.Dict("clicked", PathOf(target.transform));
		}

		private object OpenPanel(Dictionary<string, object> req)
		{
			PanelName name = (PanelName)Enum.Parse(typeof(PanelName), Str(req, "name"), true);
			var args = new List<object>();
			object a;
			if (req.TryGetValue("args", out a) && a is List<object>)
				args.AddRange((List<object>)a);
			GameManager.Instance.GetUIManager().ShowPanel(name, false, args.ToArray());
			return name.ToString();
		}

		private object ClosePanel(Dictionary<string, object> req)
		{
			PanelName name = (PanelName)Enum.Parse(typeof(PanelName), Str(req, "name"), true);
			GameManager.Instance.GetUIManager().ExitPanel(name);
			return name.ToString();
		}

		private object Log(Dictionary<string, object> req)
		{
			int n = (int)Num(req, "lines", 50);
			var list = new List<object>();
			lock (logRing)
			{
				for (int i = Math.Max(0, logRing.Count - n); i < logRing.Count; i++)
					list.Add(logRing[i]);
			}
			return list;
		}

		private IEnumerator Screenshot(Dictionary<string, object> req, Action<object> done)
		{
			yield return new WaitForEndOfFrame();
			Texture2D tex = ScreenCapture.CaptureScreenshotAsTexture();
			int scale = Math.Max(1, (int)Num(req, "downscale", 1));
			if (scale > 1)
			{
				var rt = RenderTexture.GetTemporary(tex.width / scale, tex.height / scale);
				Graphics.Blit(tex, rt);
				RenderTexture.active = rt;
				var small = new Texture2D(rt.width, rt.height, TextureFormat.RGB24, false);
				small.ReadPixels(new Rect(0, 0, rt.width, rt.height), 0, 0);
				small.Apply();
				RenderTexture.active = null;
				RenderTexture.ReleaseTemporary(rt);
				Destroy(tex);
				tex = small;
			}
			byte[] png = tex.EncodeToPNG();
			int w = tex.width, h = tex.height;
			Destroy(tex);
			done(Json.Dict("width", w, "height", h, "png_base64", Convert.ToBase64String(png)));
		}

		// ---------------------------------------------------------------- helpers
		private static string Str(Dictionary<string, object> d, string k)
		{
			object v;
			return d.TryGetValue(k, out v) && v != null ? v.ToString() : "";
		}

		private static double Num(Dictionary<string, object> d, string k, double def)
		{
			object v;
			if (d.TryGetValue(k, out v) && v is double) return (double)v;
			return def;
		}
	}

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
#endif
