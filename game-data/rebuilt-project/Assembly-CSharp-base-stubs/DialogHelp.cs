using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using UnityEngine.Events;
using UnityEngine.ResourceManagement.AsyncOperations;

public class DialogHelp
{



	public static List<AsyncOperationHandle<NPCConf>> npcConfigList;

	public static bool CheckDialogTriggerCondition(List<BirthConInfo> births)
	{
		return default;
	}

	public static void ReleaseNPCConfigHandle()
	{
	}

	public static DialogConf GetDialogConf(NPCConf npcConf)
	{
		return null;
	}

	public static void ProcessRandomNpcConfig(string npcconfigName, UnityAction action = default)
	{
	}

	public static void answerPhone(string npcwechat, DialogOpenModel uimodel = DialogOpenModel.Chat)
	{
	}

	public static void ShowNpcDialog(string npcwechat)
	{
	}

	public DialogHelp()
	{
	}
}
