using HarmonyLib;
using Il2CppInterop.Runtime.InteropTypes.Arrays;
using FrameWork;
using UnityEngine;

namespace NobodyPatch
{
	/// <summary>
	/// Academy bug fix. The game remembers which question prefabs of a course were already used
	/// (PlayerDataModel.courseQuestionsData) but never clears that list, so once every question of a
	/// course was used the lesson shows no question and cannot be finished.
	/// Before the panel picks a question we reset the used-list when the pool is exhausted.
	/// </summary>
	[HarmonyPatch(typeof(ClassroomTestPanel), "ShowPanel", new[] { typeof(Il2CppReferenceArray<Il2CppSystem.Object>) })]
	public static class AcademyFix
	{
		static void Prefix(ClassroomTestPanel __instance, Il2CppReferenceArray<Il2CppSystem.Object> objs)
		{
			try
			{
				if (objs == null || objs.Length < 1) return;
				int course = objs[0].Unbox<int>();
				bool english = GameManager.Instance.CurLanguage != LanguageType.Chinese;
				Il2CppReferenceArray<GameObject> pool = null;
				switch (course)
				{
					case 0x65: pool = english ? __instance.KuaiJiEnglishTestQuestions : __instance.KuaiJiTestQuestions; break;
					case 0x66: pool = english ? __instance.DianHanEnglishTestQuestions : __instance.DianHanTestQuestions; break;
					case 0x67: pool = english ? __instance.QiXiuEnglishTestQuestions : __instance.QiXiuTestQuestions; break;
					case 0x68: pool = english ? __instance.ChuShiEnglishTestQuestions : __instance.ChuShiTestQuestions; break;
				}
				if (pool == null) return;
				int valid = 0;
				foreach (var g in pool) if (g != null) valid++;
				var model = GameManager.Instance.GetPlayerManager().GetPlayerDataSystem.model;
				Il2CppSystem.Collections.Generic.List<int> used;
				if (model.courseQuestionsData.TryGetValue(course, out used) && used != null && used.Count >= valid)
				{
					Plugin.Instance.Log.LogInfo("[AcademyFix] course " + course + ": question pool exhausted (" + used.Count + "/" + valid + "), resetting");
					used.Clear();
				}
			}
			catch (System.Exception e)
			{
				Plugin.Instance.Log.LogWarning("[AcademyFix] " + e.Message);
			}
		}
	}
}
