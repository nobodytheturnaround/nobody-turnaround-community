using System.Collections.Generic;
using UnityEngine;

public class TaskTriggerAsset : ScriptableObject
{
	public static string Path;

	public List<TaskTriggerData> triggerDatas;

	public TaskTriggerAsset(List<TaskTriggerNodeConf> n)
	{
	}

	public void Save()
	{
	}

	public static TaskTriggerAsset Load()
	{
		return null;
	}
}
