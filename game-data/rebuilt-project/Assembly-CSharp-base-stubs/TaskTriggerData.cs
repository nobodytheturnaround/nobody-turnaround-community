using System;
using System.Collections.Generic;
using UnityEngine;

[Serializable]
public class TaskTriggerData
{
	public List<string> CheckCondition;

	public CTaskTriggerCondition taskcondition;

	public string CheckHoutCondition;

	public string CheckDaysCondition;

	public List<string> ReceiveTaskid;

	public List<string> CompleteTaskid;

	public float xscale;

	public float yscale;

	public float zscale;

	public Vector3 pos;

	public bool isTrigger;

	public Vector3 GuidePos;

	public Vector3 childPos;

	public static TaskTriggerData FromTaskTriggerData(TaskTriggerNodeConf taskTrigger)
	{
		return null;
	}

	public TaskTriggerData()
	{
	}
}
