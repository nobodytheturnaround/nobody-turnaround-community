using System;
using System.IO;
using System.Net;
using System.Threading;
using BepInEx.Configuration;
using Il2CppInterop.Runtime.Injection;
using UnityEngine;

namespace NobodyPatch
{
    // Opt-in update check (PLAN_UPDATES.md layer 3). Never downloads or installs anything: it only shows a button
    // that opens the release page. Disabled until UpdateUrl is set in BepInEx/config/com.nobody.patch.cfg.
    // The URL may be http(s) or a local file path (for testing). JSON: {"version":"1.2.3","url":"https://...","notes":"..."}
    public class UpdateNotifier : MonoBehaviour
    {
        public UpdateNotifier(IntPtr ptr) : base(ptr) { }

        public static ConfigEntry<string> UpdateUrl;
        public static string CurrentVersion = "0.1.0";
        static volatile string _newVersion, _pageUrl, _notes;
        bool _dismissed;

        public static void Init(BepInEx.Configuration.ConfigFile cfg)
        {
            UpdateUrl = cfg.Bind("Update", "UpdateUrl", "", "URL (or file path) of latest.json. Empty = update check off.");
            CurrentVersion = cfg.Bind("Update", "InstalledPatchVersion", "0.1.0", "Version of this patch set; set by the installer.").Value;
            ClassInjector.RegisterTypeInIl2Cpp<UpdateNotifier>();
            var go = new GameObject("NobodyUpdateNotifier");
            UnityEngine.Object.DontDestroyOnLoad(go);
            go.hideFlags = HideFlags.HideAndDontSave;
            go.AddComponent<UpdateNotifier>();
            if (!string.IsNullOrWhiteSpace(UpdateUrl.Value))
                new Thread(Check) { IsBackground = true }.Start();
        }

        static void Check()
        {
            try
            {
                string u = UpdateUrl.Value.Trim(), json;
                if (File.Exists(u)) json = File.ReadAllText(u);
                else using (var wc = new WebClient()) { wc.Headers["User-Agent"] = "NobodyPatch-update-check"; json = wc.DownloadString(u); }
                var d = Json.Parse(json) as System.Collections.Generic.Dictionary<string, object>;
                if (d == null) return;
                string v = d.ContainsKey("version") ? Convert.ToString(d["version"]) : null;
                string url = d.ContainsKey("url") ? Convert.ToString(d["url"]) : null;
                if (v == null || url == null || !(url.StartsWith("https://") || url.StartsWith("http://"))) return;
                if (Version.TryParse(v, out var nv) && Version.TryParse(CurrentVersion, out var cv) && nv > cv)
                { _notes = d.ContainsKey("notes") ? Convert.ToString(d["notes"]) : ""; _pageUrl = url; _newVersion = v; }
            }
            catch (Exception e) { Plugin.Instance.Log.LogWarning("update check failed: " + e.Message); }
        }

        void OnGUI()
        {
            if (_dismissed || _newVersion == null) return;
            if (GUI.Button(new Rect(12, Screen.height - 46, 330, 34), "Update available: " + _newVersion + "  (click to open)"))
            { Application.OpenURL(_pageUrl); _dismissed = true; }
        }
    }
}
