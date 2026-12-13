using HarmonyLib;
using UnityEngine;
using UnityEngine.Events;

namespace NobodyPatch
{
    // The developer's feedback server is gone: disable posting and point the Discord button at the community server.
    public static class FeedbackConfig
    {
        public static void HideSend(FeedbackPanel p)
        {
            if (p.fasongBtn == null) return;
            p.fasongBtn.interactable = false;
            p.fasongBtn.transform.localScale = Vector3.zero; // survives the panel re-activating the object
        }
        public const string DiscordUrl = "https://discord.gg/hPGTjCBJa";
    }

    [HarmonyPatch(typeof(FeedbackPanel), "OnInit")]
    public static class FeedbackInitFix
    {
        static void Postfix(FeedbackPanel __instance)
        {
            if (__instance.discordBtn == null) return;
            __instance.discordBtn.onClick.RemoveAllListeners();
            __instance.discordBtn.onClick.AddListener((UnityAction)(() => Application.OpenURL(FeedbackConfig.DiscordUrl)));
            __instance.discordBtn.gameObject.SetActive(true);
            FeedbackConfig.HideSend(__instance); // sending is dead
        }
    }

    [HarmonyPatch(typeof(FeedbackPanel), "ShowPanel", new System.Type[0])]
    public static class FeedbackShowFix
    {
        static void Postfix(FeedbackPanel __instance)
        {
            FeedbackConfig.HideSend(__instance);
        }
    }

    [HarmonyPatch(typeof(FeedbackPanel), nameof(FeedbackPanel.PostFeedback))]
    public static class FeedbackPostFix
    {
        static bool Prefix(ref bool __result) { __result = false; return false; } // never transmit to the dead server
    }
}
