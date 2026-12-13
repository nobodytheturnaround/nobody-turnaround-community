using System;
using System.Collections;
using System.Collections.Generic;
using System.IO;
using System.Net;
using System.Text;
using System.Threading;
using BepInEx.Unity.IL2CPP.Utils;
using Il2CppInterop.Runtime;
using Il2CppInterop.Runtime.InteropTypes.Arrays;
using FrameWork;
using UnityEngine;
using UnityEngine.UI;

namespace NobodyPatch
{
	/// <summary>Control API for the real (IL2CPP) game: localhost HTTP, token header, main-thread dispatch.</summary>
	public class RemoteControlBehaviour : MonoBehaviour
	{
		public RemoteControlBehaviour(IntPtr ptr) : base(ptr) { }

		private const int DefaultPort = 18765;
		private HttpListener listener;
		private Thread thread;
		private string token;
		private readonly Queue<Pending> queue = new Queue<Pending>();

		private class Pending
		{
			public Dictionary<string, object> Request;
			public string Response;
			public readonly ManualResetEvent Done = new ManualResetEvent(false);
		}

		private void Start()
		{
			string[] args = Environment.GetCommandLineArgs();
			int port = DefaultPort;
			int i = Array.IndexOf(args, "--rc-port");
			if (i >= 0 && i + 1 < args.Length) int.TryParse(args[i + 1], out port);
			token = Guid.NewGuid().ToString("N");
			listener = new HttpListener();
			listener.Prefixes.Add("http://127.0.0.1:" + port + "/");
			listener.Start();
			thread = new Thread(Listen) { IsBackground = true };
			thread.Start();
			string dir = Application.persistentDataPath;
			File.WriteAllText(Path.Combine(dir, "remote_control.json"), "{\"port\":" + port + ",\"token\":\"" + token + "\"}");
			Plugin.Instance.Log.LogInfo("[RemoteControl] listening on 127.0.0.1:" + port);
		}

		private void OnDestroy()
		{
			try { if (listener != null) listener.Stop(); } catch { }
		}

		private void Listen()
		{
			while (listener != null && listener.IsListening)
			{
				HttpListenerContext ctx;
				try { ctx = listener.GetContext(); } catch { return; }
				try { Handle(ctx); }
				catch (Exception e) { Write(ctx, 500, Json.Obj("ok", false, "error", e.Message)); }
			}
		}

		private void Handle(HttpListenerContext ctx)
		{
			if (ctx.Request.Headers["X-Nobody-Token"] != token) { Write(ctx, 401, Json.Obj("ok", false, "error", "bad token")); return; }
			string body;
			using (var r = new StreamReader(ctx.Request.InputStream, Encoding.UTF8)) body = r.ReadToEnd();
			var req = Json.Parse(body) as Dictionary<string, object>;
			if (req == null) { Write(ctx, 400, Json.Obj("ok", false, "error", "request must be a JSON object")); return; }
			var p = new Pending { Request = req };
			lock (queue) queue.Enqueue(p);
			if (!p.Done.WaitOne(30000)) { Write(ctx, 504, Json.Obj("ok", false, "error", "timeout waiting for the game thread")); return; }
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

		private void Update()
		{
			Pending p = null;
			lock (queue) { if (queue.Count > 0) p = queue.Dequeue(); }
			if (p != null) this.StartCoroutine(Run(p));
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
					try { more = it.MoveNext(); } catch (Exception e) { error = e.Message; break; }
					if (!more) break;
					yield return it.Current;
				}
			}
			p.Response = error == null ? Json.Obj("id", id, "ok", true, "data", result) : Json.Obj("id", id, "ok", false, "error", error);
			p.Done.Set();
		}

		private IEnumerator Dispatch(string cmd, Dictionary<string, object> req, Action<object> done)
		{
			switch (cmd)
			{
				case "ping": done("pong"); break;
				case "tree": done(Tree(Str(req, "path"), (int)Num(req, "depth", 3))); break;
				case "log": done(LogTail((int)Num(req, "lines", 50))); break;
				case "quit": done("bye"); Application.Quit(); break;
				case "state": done(State()); break;
				case "panels": done(Panels()); break;
				case "buttons": done(Buttons()); break;
				case "texts": done(Texts()); break;
				case "click": done(Click(req)); break;
				case "open_panel": done(OpenPanel(req)); break;
				case "close_panel": done(ClosePanel(req)); break;
				case "timescale": Time.timeScale = (float)Num(req, "value", 1); done(Time.timeScale); break;
				case "screenshot": return Screenshot(req, done);
				default: throw new Exception("unknown cmd '" + cmd + "'");
			}
			return null;
		}

		private static GameManager GM { get { return GameManager.Instance; } }

		private object State()
		{
			var d = new Dictionary<string, object>();
			d["scene"] = UnityEngine.SceneManagement.SceneManager.GetActiveScene().name;
			d["frame"] = Time.frameCount;
			d["timeScale"] = Time.timeScale;
			d["hasGameManager"] = GM != null;
			if (GM != null)
			{
				d["version"] = GM.CurVersionStr;
				d["language"] = GM.CurLanguage.ToString();
				d["storyId"] = GM.StroyID;
			}
			d["panels"] = Panels();
			return d;
		}

		private object Panels()
		{
			var list = new List<object>();
			foreach (var p in FindObjectsOfType<BasePanel>())
				if (p != null && p.gameObject.activeInHierarchy)
					list.Add(Json.Dict("type", p.GetIl2CppType().Name, "object", p.gameObject.name, "panel", p.panelName.ToString()));
			return list;
		}

		private static string PathOf(Transform t)
		{
			var sb = new StringBuilder(t.name);
			while (t.parent != null) { t = t.parent; sb.Insert(0, t.name + "/"); }
			return sb.ToString();
		}

		private static string LabelOf(Component c)
		{
			var t = c.gameObject.GetComponentInChildren<Text>(true);
			return t != null ? t.text : "";
		}

		private List<Button> VisibleButtons()
		{
			var res = new List<Button>();
			foreach (var b in FindObjectsOfType<Button>())
				if (b != null && b.gameObject.activeInHierarchy && b.interactable) res.Add(b);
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
				Vector3 wp = b.transform.position;
				list.Add(Json.Dict("index", i, "path", PathOf(b.transform), "text", LabelOf(b), "x", (int)wp.x, "y", (int)wp.y));
			}
			return list;
		}

		private object Tree(string path, int depth)
		{
			var res = new List<object>();
			Transform root = null;
			if (!string.IsNullOrEmpty(path))
			{
				var go = GameObject.Find(path);
				if (go == null) throw new Exception("no object at path");
				root = go.transform;
			}
			Action<Transform, int, string> walk = null;
			walk = (t, d, pre) =>
			{
				string p = pre + "/" + t.name;
				var r = t.GetComponent<UnityEngine.UI.Graphic>();
				res.Add(Json.Dict("path", p, "active", t.gameObject.activeSelf, "graphic", r == null ? null : r.GetType().Name));
				if (d <= 0) return;
				for (int i = 0; i < t.childCount; i++) walk(t.GetChild(i), d - 1, p);
			};
			if (root != null) walk(root, depth, path.Contains("/") ? path.Substring(0, path.LastIndexOf('/')) : "");
			else
			{
				var cv = GameObject.Find("Canvas");
				if (cv != null) walk(cv.transform, depth, "");
			}
			return res;
		}

		private object LogTail(int n)
		{
			string f = System.IO.Path.Combine(BepInEx.Paths.BepInExRootPath, "LogOutput.log");
			var lines = new List<object>();
			using (var fs = new System.IO.FileStream(f, System.IO.FileMode.Open, System.IO.FileAccess.Read, System.IO.FileShare.ReadWrite))
			using (var sr = new System.IO.StreamReader(fs))
			{
				var all = new Queue<string>();
				string l; while ((l = sr.ReadLine()) != null) { all.Enqueue(l); if (all.Count > Math.Max(1, n)) all.Dequeue(); }
				foreach (var x in all) lines.Add(x);
			}
			return lines;
		}

		private object Texts()
		{
			var list = new List<object>();
			foreach (var t in FindObjectsOfType<Text>())
				if (t != null && t.gameObject.activeInHierarchy && !string.IsNullOrEmpty(t.text))
					list.Add(Json.Dict("path", PathOf(t.transform), "text", t.text));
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
			if (target == null) throw new Exception("no matching visible, interactable button");
			target.onClick.Invoke();
			return Json.Dict("clicked", PathOf(target.transform));
		}

		private static Il2CppReferenceArray<Il2CppSystem.Object> ToObjs(Dictionary<string, object> req)
		{
			object a;
			var list = new List<Il2CppSystem.Object>();
			if (req.TryGetValue("args", out a) && a is List<object>)
			{
				foreach (var x in (List<object>)a)
				{
					if (x is string) list.Add(new Il2CppSystem.Object(IL2CPP.ManagedStringToIl2Cpp((string)x)));
					else if (x is double) { var i = new Il2CppSystem.Int32 { m_value = (int)(double)x }; list.Add(i.BoxIl2CppObject()); }
				}
			}
			return new Il2CppReferenceArray<Il2CppSystem.Object>(list.ToArray());
		}

		private object OpenPanel(Dictionary<string, object> req)
		{
			PanelName name = (PanelName)Enum.Parse(typeof(PanelName), Str(req, "name"), true);
			GM.GetUIManager().ShowPanel(name, false, ToObjs(req));
			return name.ToString();
		}

		private object ClosePanel(Dictionary<string, object> req)
		{
			PanelName name = (PanelName)Enum.Parse(typeof(PanelName), Str(req, "name"), true);
			GM.GetUIManager().ExitPanel(name);
			return name.ToString();
		}

		private IEnumerator Screenshot(Dictionary<string, object> req, Action<object> done)
		{
			yield return new WaitForEndOfFrame();
			Texture2D tex = ScreenCapture.CaptureScreenshotAsTexture();
			byte[] png = ImageConversion.EncodeToPNG(tex);
			int w = tex.width, h = tex.height;
			Destroy(tex);
			done(Json.Dict("width", w, "height", h, "png_base64", Convert.ToBase64String(png)));
		}

		private static string Str(Dictionary<string, object> d, string k)
		{
			object v; return d.TryGetValue(k, out v) && v != null ? v.ToString() : "";
		}

		private static double Num(Dictionary<string, object> d, string k, double def)
		{
			object v; if (d.TryGetValue(k, out v) && v is double) return (double)v; return def;
		}
	}
}
