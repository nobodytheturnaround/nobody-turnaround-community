using System;
using BepInEx;
using BepInEx.Unity.IL2CPP;
using Il2CppInterop.Runtime.Injection;
using UnityEngine;

namespace NobodyPatch
{
	[BepInPlugin("com.nobody.patch", "Nobody Patch", "0.1.0")]
	public class Plugin : BasePlugin
	{
		public static Plugin Instance;

		public override void Load()
		{
			Instance = this;
			string[] args = Environment.GetCommandLineArgs();
			bool rc = Array.IndexOf(args, "--remote-control") >= 0;
			var h = new HarmonyLib.Harmony("com.nobody.patch");
			foreach (var t in new[] { typeof(AcademyFix), typeof(FeedbackInitFix), typeof(FeedbackShowFix), typeof(FeedbackPostFix) })
				try { h.PatchAll(t); } catch (System.Exception e) { Log.LogError("patch " + t.Name + " failed: " + e.Message); }
			try { UpdateNotifier.Init(Config); } catch (System.Exception e) { Log.LogError("update notifier: " + e.Message); }
			Log.LogInfo("NobodyPatch loaded; remote control " + (rc ? "ENABLED" : "off (pass --remote-control)"));
			if (!rc) return;
			ClassInjector.RegisterTypeInIl2Cpp<RemoteControlBehaviour>();
			var go = new GameObject("NobodyRemoteControl");
			UnityEngine.Object.DontDestroyOnLoad(go);
			go.hideFlags = HideFlags.HideAndDontSave;
			go.AddComponent<RemoteControlBehaviour>();
		}
	}
}
